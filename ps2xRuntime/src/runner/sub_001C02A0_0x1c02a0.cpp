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

// Function: sub_001C02A0
// Address: 0x1c02a0 - 0x1c02f0
void sub_001C02A0_0x1c02a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C02A0_0x1c02a0");
#endif

    switch (ctx->pc) {
        case 0x1c02a0u: goto label_1c02a0;
        case 0x1c02a4u: goto label_1c02a4;
        case 0x1c02a8u: goto label_1c02a8;
        case 0x1c02acu: goto label_1c02ac;
        case 0x1c02b0u: goto label_1c02b0;
        case 0x1c02b4u: goto label_1c02b4;
        case 0x1c02b8u: goto label_1c02b8;
        case 0x1c02bcu: goto label_1c02bc;
        case 0x1c02c0u: goto label_1c02c0;
        case 0x1c02c4u: goto label_1c02c4;
        case 0x1c02c8u: goto label_1c02c8;
        case 0x1c02ccu: goto label_1c02cc;
        case 0x1c02d0u: goto label_1c02d0;
        case 0x1c02d4u: goto label_1c02d4;
        case 0x1c02d8u: goto label_1c02d8;
        case 0x1c02dcu: goto label_1c02dc;
        case 0x1c02e0u: goto label_1c02e0;
        case 0x1c02e4u: goto label_1c02e4;
        case 0x1c02e8u: goto label_1c02e8;
        case 0x1c02ecu: goto label_1c02ec;
        default: break;
    }

    ctx->pc = 0x1c02a0u;

label_1c02a0:
    // 0x1c02a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c02a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1c02a4:
    // 0x1c02a4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1c02a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_1c02a8:
    // 0x1c02a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c02a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c02ac:
    // 0x1c02ac: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1c02acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c02b0:
    // 0x1c02b0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1c02b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1c02b4:
    // 0x1c02b4: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1c02b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1c02b8:
    // 0x1c02b8: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x1c02b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1c02bc:
    // 0x1c02bc: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_1c02c0:
    if (ctx->pc == 0x1C02C0u) {
        ctx->pc = 0x1C02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02BCu;
        // 0x1c02c0: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02C4u;
        goto label_1c02c4;
    }
    ctx->pc = 0x1C02BCu;
    {
        const bool branch_taken_0x1c02bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02BCu;
        // 0x1c02c0: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02bc) {
            ctx->pc = 0x1C02CCu;
            goto label_1c02cc;
        }
    }
    ctx->pc = 0x1C02C4u;
label_1c02c4:
    // 0x1c02c4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1c02c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_1c02c8:
    // 0x1c02c8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1c02c8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c02cc:
    // 0x1c02cc: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
label_1c02d0:
    if (ctx->pc == 0x1C02D0u) {
        ctx->pc = 0x1C02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02CCu;
        // 0x1c02d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02D4u;
        goto label_1c02d4;
    }
    ctx->pc = 0x1C02CCu;
    {
        const bool branch_taken_0x1c02cc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02CCu;
        // 0x1c02d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02cc) {
            ctx->pc = 0x1C02E8u;
            goto label_1c02e8;
        }
    }
    ctx->pc = 0x1C02D4u;
label_1c02d4:
    // 0x1c02d4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1c02d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1c02d8:
    // 0x1c02d8: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1c02d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1c02dc:
    // 0x1c02dc: 0x1c0f809  jalr        $t6
label_1c02e0:
    if (ctx->pc == 0x1C02E0u) {
        ctx->pc = 0x1C02E4u;
        goto label_1c02e4;
    }
    ctx->pc = 0x1C02DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1C02E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C02DCu, 0x1C02E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C02E4u;
label_1c02e4:
    // 0x1c02e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c02e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c02e8:
    // 0x1c02e8: 0x3e00008  jr          $ra
label_1c02ec:
    if (ctx->pc == 0x1C02ECu) {
        ctx->pc = 0x1C02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02E8u;
        // 0x1c02ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C02F0u;
        goto label_fallthrough_0x1c02e8;
    }
    ctx->pc = 0x1C02E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02E8u;
        // 0x1c02ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C02E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c02e8:
    ctx->pc = 0x1C02F0u;
}
