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

// Function: sub_002479A0
// Address: 0x2479a0 - 0x247a08
void sub_002479A0_0x2479a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002479A0_0x2479a0");
#endif

    switch (ctx->pc) {
        case 0x2479a0u: goto label_2479a0;
        case 0x2479a4u: goto label_2479a4;
        case 0x2479a8u: goto label_2479a8;
        case 0x2479acu: goto label_2479ac;
        case 0x2479b0u: goto label_2479b0;
        case 0x2479b4u: goto label_2479b4;
        case 0x2479b8u: goto label_2479b8;
        case 0x2479bcu: goto label_2479bc;
        case 0x2479c0u: goto label_2479c0;
        case 0x2479c4u: goto label_2479c4;
        case 0x2479c8u: goto label_2479c8;
        case 0x2479ccu: goto label_2479cc;
        case 0x2479d0u: goto label_2479d0;
        case 0x2479d4u: goto label_2479d4;
        case 0x2479d8u: goto label_2479d8;
        case 0x2479dcu: goto label_2479dc;
        case 0x2479e0u: goto label_2479e0;
        case 0x2479e4u: goto label_2479e4;
        case 0x2479e8u: goto label_2479e8;
        case 0x2479ecu: goto label_2479ec;
        case 0x2479f0u: goto label_2479f0;
        case 0x2479f4u: goto label_2479f4;
        case 0x2479f8u: goto label_2479f8;
        case 0x2479fcu: goto label_2479fc;
        case 0x247a00u: goto label_247a00;
        case 0x247a04u: goto label_247a04;
        default: break;
    }

    ctx->pc = 0x2479a0u;

label_2479a0:
    // 0x2479a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2479a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2479a4:
    // 0x2479a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2479a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2479a8:
    // 0x2479a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2479a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2479ac:
    // 0x2479ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2479acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2479b0:
    // 0x2479b0: 0xc08f07c  jal         func_23C1F0
label_2479b4:
    if (ctx->pc == 0x2479B4u) {
        ctx->pc = 0x2479B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479B0u;
        // 0x2479b4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2479B8u;
        goto label_2479b8;
    }
    ctx->pc = 0x2479B0u;
    SET_GPR_U32(ctx, 31, 0x2479B8u);
    ctx->pc = 0x2479B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2479B0u;
    // 0x2479b4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2479B0u, 0x2479B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2479B8u;
label_2479b8:
    // 0x2479b8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2479b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2479bc:
    // 0x2479bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2479bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2479c0:
    // 0x2479c0: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2479c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2479c4:
    // 0x2479c4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2479c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2479c8:
    // 0x2479c8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2479c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2479cc:
    // 0x2479cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2479ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2479d0:
    // 0x2479d0: 0x25efb4d0  addiu       $t7, $t7, -0x4B30
    ctx->pc = 0x2479d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948048));
label_2479d4:
    // 0x2479d4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x2479d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2479d8:
    // 0x2479d8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x2479d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2479dc:
    // 0x2479dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2479dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2479e0:
    // 0x2479e0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2479e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2479e4:
    // 0x2479e4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2479e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2479e8:
    // 0x2479e8: 0x1c0f809  jalr        $t6
label_2479ec:
    if (ctx->pc == 0x2479ECu) {
        ctx->pc = 0x2479ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479E8u;
        // 0x2479ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2479F0u;
        goto label_2479f0;
    }
    ctx->pc = 0x2479E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2479F0u);
        ctx->pc = 0x2479ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479E8u;
        // 0x2479ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2479E8u, 0x2479F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2479F0u;
label_2479f0:
    // 0x2479f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2479f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2479f4:
    // 0x2479f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2479f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2479f8:
    // 0x2479f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2479f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2479fc:
    // 0x2479fc: 0x3e00008  jr          $ra
label_247a00:
    if (ctx->pc == 0x247A00u) {
        ctx->pc = 0x247A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479FCu;
        // 0x247a00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247A04u;
        goto label_247a04;
    }
    ctx->pc = 0x2479FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479FCu;
        // 0x247a00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2479FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247A04u;
label_247a04:
    // 0x247a04: 0x0  nop
    ctx->pc = 0x247a04u;
    // NOP
    ctx->pc = 0x247a08u;
}
