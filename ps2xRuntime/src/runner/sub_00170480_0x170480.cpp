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

// Function: sub_00170480
// Address: 0x170480 - 0x1704e8
void sub_00170480_0x170480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170480_0x170480");
#endif

    switch (ctx->pc) {
        case 0x170480u: goto label_170480;
        case 0x170484u: goto label_170484;
        case 0x170488u: goto label_170488;
        case 0x17048cu: goto label_17048c;
        case 0x170490u: goto label_170490;
        case 0x170494u: goto label_170494;
        case 0x170498u: goto label_170498;
        case 0x17049cu: goto label_17049c;
        case 0x1704a0u: goto label_1704a0;
        case 0x1704a4u: goto label_1704a4;
        case 0x1704a8u: goto label_1704a8;
        case 0x1704acu: goto label_1704ac;
        case 0x1704b0u: goto label_1704b0;
        case 0x1704b4u: goto label_1704b4;
        case 0x1704b8u: goto label_1704b8;
        case 0x1704bcu: goto label_1704bc;
        case 0x1704c0u: goto label_1704c0;
        case 0x1704c4u: goto label_1704c4;
        case 0x1704c8u: goto label_1704c8;
        case 0x1704ccu: goto label_1704cc;
        case 0x1704d0u: goto label_1704d0;
        case 0x1704d4u: goto label_1704d4;
        case 0x1704d8u: goto label_1704d8;
        case 0x1704dcu: goto label_1704dc;
        case 0x1704e0u: goto label_1704e0;
        case 0x1704e4u: goto label_1704e4;
        default: break;
    }

    ctx->pc = 0x170480u;

label_170480:
    // 0x170480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170484:
    // 0x170484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170488:
    // 0x170488: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x170488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_17048c:
    // 0x17048c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x17048cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170490:
    // 0x170490: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x170490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_170494:
    // 0x170494: 0x40f809  jalr        $v0
label_170498:
    if (ctx->pc == 0x170498u) {
        ctx->pc = 0x170498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170494u;
        // 0x170498: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17049Cu;
        goto label_17049c;
    }
    ctx->pc = 0x170494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17049Cu);
        ctx->pc = 0x170498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170494u;
        // 0x170498: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170494u, 0x17049Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17049Cu;
label_17049c:
    // 0x17049c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x17049cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_1704a0:
    // 0x1704a0: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1704a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_1704a4:
    // 0x1704a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1704a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1704a8:
    // 0x1704a8: 0x24a5bd78  addiu       $a1, $a1, -0x4288
    ctx->pc = 0x1704a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
label_1704ac:
    // 0x1704ac: 0x24c66948  addiu       $a2, $a2, 0x6948
    ctx->pc = 0x1704acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26952));
label_1704b0:
    // 0x1704b0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1704b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1704b4:
    // 0x1704b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1704b8:
    if (ctx->pc == 0x1704B8u) {
        ctx->pc = 0x1704B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704B4u;
        // 0x1704b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704BCu;
        goto label_1704bc;
    }
    ctx->pc = 0x1704B4u;
    {
        const bool branch_taken_0x1704b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1704B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704B4u;
        // 0x1704b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1704b4) {
            ctx->pc = 0x1704C8u;
            goto label_1704c8;
        }
    }
    ctx->pc = 0x1704BCu;
label_1704bc:
    // 0x1704bc: 0xc07b2c6  jal         func_1ECB18
label_1704c0:
    if (ctx->pc == 0x1704C0u) {
        ctx->pc = 0x1704C4u;
        goto label_1704c4;
    }
    ctx->pc = 0x1704BCu;
    SET_GPR_U32(ctx, 31, 0x1704C4u);
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1704BCu, 0x1704C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704C4u;
label_1704c4:
    // 0x1704c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1704c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1704c8:
    // 0x1704c8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1704cc:
    if (ctx->pc == 0x1704CCu) {
        ctx->pc = 0x1704CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704C8u;
        // 0x1704cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704D0u;
        goto label_1704d0;
    }
    ctx->pc = 0x1704C8u;
    {
        const bool branch_taken_0x1704c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1704CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704C8u;
        // 0x1704cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1704c8) {
            ctx->pc = 0x1704DCu;
            goto label_1704dc;
        }
    }
    ctx->pc = 0x1704D0u;
label_1704d0:
    // 0x1704d0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1704d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1704d4:
    // 0x1704d4: 0x805be06  j           func_16F818
label_1704d8:
    if (ctx->pc == 0x1704D8u) {
        ctx->pc = 0x1704D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704D4u;
        // 0x1704d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704DCu;
        goto label_1704dc;
    }
    ctx->pc = 0x1704D4u;
    ctx->pc = 0x1704D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1704D4u;
    // 0x1704d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F818u;
    sub_0016F818_0x16f818(rdram, ctx, runtime); return;
    ctx->pc = 0x1704DCu;
label_1704dc:
    // 0x1704dc: 0x3e00008  jr          $ra
label_1704e0:
    if (ctx->pc == 0x1704E0u) {
        ctx->pc = 0x1704E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704DCu;
        // 0x1704e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1704E4u;
        goto label_1704e4;
    }
    ctx->pc = 0x1704DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1704E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1704DCu;
        // 0x1704e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1704DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1704E4u;
label_1704e4:
    // 0x1704e4: 0x0  nop
    ctx->pc = 0x1704e4u;
    // NOP
    ctx->pc = 0x1704e8u;
}
