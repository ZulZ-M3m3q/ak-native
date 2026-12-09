#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00188A00
// Address: 0x188a00 - 0x188a68
void sub_00188A00_0x188a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188A00_0x188a00");
#endif

    switch (ctx->pc) {
        case 0x188a10u: goto label_188a10;
        case 0x188a40u: goto label_188a40;
        case 0x188a4cu: goto label_188a4c;
        default: break;
    }

    ctx->pc = 0x188a00u;

    // 0x188a00: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188a00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188a04: 0x3e00008  jr          $ra
    ctx->pc = 0x188A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A04u;
        // 0x188a08: 0x8de2d518  lw          $v0, -0x2AE8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294956312)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188A0Cu;
    // 0x188a0c: 0x0  nop
    ctx->pc = 0x188a0cu;
    // NOP
label_188a10:
    // 0x188a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x188a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x188a14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188a18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x188a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x188a1c: 0x48400  sll         $s0, $a0, 16
    ctx->pc = 0x188a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x188a20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x188a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x188a24: 0x3c110041  lui         $s1, 0x41
    ctx->pc = 0x188a24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65 << 16));
    // 0x188a28: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x188a28u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x188a2c: 0x2631d510  addiu       $s1, $s1, -0x2AF0
    ctx->pc = 0x188a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956304));
    // 0x188a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a34: 0xa6300014  sh          $s0, 0x14($s1)
    ctx->pc = 0x188a34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 16));
    // 0x188a38: 0xc061942  jal         func_186508
    ctx->pc = 0x188A38u;
    SET_GPR_U32(ctx, 31, 0x188A40u);
    ctx->pc = 0x188A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A38u;
    // 0x188a3c: 0xa6300016  sh          $s0, 0x16($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186508u, 0x188A38u, 0x188A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A40u;
label_188a40:
    // 0x188a40: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x188a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x188a44: 0xc061942  jal         func_186508
    ctx->pc = 0x188A44u;
    SET_GPR_U32(ctx, 31, 0x188A4Cu);
    ctx->pc = 0x188A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A44u;
    // 0x188a48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186508u, 0x188A44u, 0x188A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A4Cu;
label_188a4c:
    // 0x188a4c: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x188a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x188a50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188a54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188a58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x188a58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188a5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x188a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188a60: 0x3e00008  jr          $ra
    ctx->pc = 0x188A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A60u;
        // 0x188a64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188A68u;
}
