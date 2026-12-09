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

// Function: sub_0012D428
// Address: 0x12d428 - 0x12d4b0
void sub_0012D428_0x12d428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D428_0x12d428");
#endif

    switch (ctx->pc) {
        case 0x12d440u: goto label_12d440;
        case 0x12d44cu: goto label_12d44c;
        case 0x12d458u: goto label_12d458;
        case 0x12d464u: goto label_12d464;
        case 0x12d49cu: goto label_12d49c;
        default: break;
    }

    ctx->pc = 0x12d428u;

    // 0x12d428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d42c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d430: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12d434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d438: 0xc041c66  jal         func_107198
    ctx->pc = 0x12D438u;
    SET_GPR_U32(ctx, 31, 0x12D440u);
    ctx->pc = 0x12D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D438u;
    // 0x12d43c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12D438u, 0x12D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D440u;
label_12d440:
    // 0x12d440: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x12d440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12d444: 0xc05951e  jal         func_165478
    ctx->pc = 0x12D444u;
    SET_GPR_U32(ctx, 31, 0x12D44Cu);
    ctx->pc = 0x12D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D444u;
    // 0x12d448: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12D444u, 0x12D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D44Cu;
label_12d44c:
    // 0x12d44c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d44cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d450: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D450u;
    SET_GPR_U32(ctx, 31, 0x12D458u);
    ctx->pc = 0x12D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D450u;
    // 0x12d454: 0x2484adc8  addiu       $a0, $a0, -0x5238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D450u, 0x12D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D458u;
label_12d458:
    // 0x12d458: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x12d458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12d45c: 0xc04b45e  jal         func_12D178
    ctx->pc = 0x12D45Cu;
    SET_GPR_U32(ctx, 31, 0x12D464u);
    ctx->pc = 0x12D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D45Cu;
    // 0x12d460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D178u, 0x12D45Cu, 0x12D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D464u;
label_12d464:
    // 0x12d464: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12d464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12d468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12d468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d46c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12D46Cu;
    {
        const bool branch_taken_0x12d46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D46Cu;
        // 0x12d470: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d46c) {
            ctx->pc = 0x12D49Cu;
            goto label_12d49c;
        }
    }
    ctx->pc = 0x12D474u;
    // 0x12d474: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12d474u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12d478: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x12d478u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x12d47c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12D47Cu;
    {
        const bool branch_taken_0x12d47c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D47Cu;
        // 0x12d480: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d47c) {
            ctx->pc = 0x12D490u;
            goto label_12d490;
        }
    }
    ctx->pc = 0x12D484u;
    // 0x12d484: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12d484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d488: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d48c: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x12d48cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_12d490:
    // 0x12d490: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d494: 0x8059c1c  j           func_167070
    ctx->pc = 0x12D494u;
    ctx->pc = 0x12D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D494u;
    // 0x12d498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12D49Cu;
label_12d49c:
    // 0x12d49c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d49cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d4a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x12D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4A4u;
        // 0x12d4a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D4ACu;
    // 0x12d4ac: 0x0  nop
    ctx->pc = 0x12d4acu;
    // NOP
    ctx->pc = 0x12d4b0u;
}
