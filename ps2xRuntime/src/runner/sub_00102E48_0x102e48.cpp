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

// Function: sub_00102E48
// Address: 0x102e48 - 0x102eb8
void sub_00102E48_0x102e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102E48_0x102e48");
#endif

    switch (ctx->pc) {
        case 0x102e90u: goto label_102e90;
        default: break;
    }

    ctx->pc = 0x102e48u;

    // 0x102e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102e4c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x102e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x102e50: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x102e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x102e54: 0x240eff82  addiu       $t6, $zero, -0x7E
    ctx->pc = 0x102e54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x102e58: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x102e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x102e5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x102e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102e64: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x102e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102e68: 0x8c8401e0  lw          $a0, 0x1E0($a0)
    ctx->pc = 0x102e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x102e6c: 0xa3af0000  sb          $t7, 0x0($sp)
    ctx->pc = 0x102e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x102e70: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x102e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x102e74: 0xa3ae0001  sb          $t6, 0x1($sp)
    ctx->pc = 0x102e74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x102e78: 0x248401e4  addiu       $a0, $a0, 0x1E4
    ctx->pc = 0x102e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 484));
    // 0x102e7c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x102e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x102e80: 0xa3af0002  sb          $t7, 0x2($sp)
    ctx->pc = 0x102e80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x102e84: 0x240fff83  addiu       $t7, $zero, -0x7D
    ctx->pc = 0x102e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x102e88: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x102E88u;
    SET_GPR_U32(ctx, 31, 0x102E90u);
    ctx->pc = 0x102E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102E88u;
    // 0x102e8c: 0xa3af0003  sb          $t7, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x102E88u, 0x102E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102E90u;
label_102e90:
    // 0x102e90: 0x8e0f01e0  lw          $t7, 0x1E0($s0)
    ctx->pc = 0x102e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x102e94: 0xae0002f0  sw          $zero, 0x2F0($s0)
    ctx->pc = 0x102e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 0));
    // 0x102e98: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x102e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x102e9c: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x102e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x102ea0: 0xae0f01e0  sw          $t7, 0x1E0($s0)
    ctx->pc = 0x102ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 15));
    // 0x102ea4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x102ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x102ea8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x102ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102eac: 0x3e00008  jr          $ra
    ctx->pc = 0x102EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102EACu;
        // 0x102eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102EB4u;
    // 0x102eb4: 0x0  nop
    ctx->pc = 0x102eb4u;
    // NOP
    ctx->pc = 0x102eb8u;
}
