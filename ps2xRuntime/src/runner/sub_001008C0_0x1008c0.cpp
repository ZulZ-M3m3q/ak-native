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

// Function: sub_001008C0
// Address: 0x1008c0 - 0x100918
void sub_001008C0_0x1008c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001008C0_0x1008c0");
#endif

    switch (ctx->pc) {
        case 0x1008c0u: goto label_1008c0;
        case 0x1008c4u: goto label_1008c4;
        case 0x1008c8u: goto label_1008c8;
        case 0x1008ccu: goto label_1008cc;
        case 0x1008d0u: goto label_1008d0;
        case 0x1008d4u: goto label_1008d4;
        case 0x1008d8u: goto label_1008d8;
        case 0x1008dcu: goto label_1008dc;
        case 0x1008e0u: goto label_1008e0;
        case 0x1008e4u: goto label_1008e4;
        case 0x1008e8u: goto label_1008e8;
        case 0x1008ecu: goto label_1008ec;
        case 0x1008f0u: goto label_1008f0;
        case 0x1008f4u: goto label_1008f4;
        case 0x1008f8u: goto label_1008f8;
        case 0x1008fcu: goto label_1008fc;
        case 0x100900u: goto label_100900;
        case 0x100904u: goto label_100904;
        case 0x100908u: goto label_100908;
        case 0x10090cu: goto label_10090c;
        case 0x100910u: goto label_100910;
        case 0x100914u: goto label_100914;
        default: break;
    }

    ctx->pc = 0x1008c0u;

label_1008c0:
    // 0x1008c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1008c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1008c4:
    // 0x1008c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1008c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1008c8:
    // 0x1008c8: 0x8c8c0024  lw          $t4, 0x24($a0)
    ctx->pc = 0x1008c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_1008cc:
    // 0x1008cc: 0x51800010  beql        $t4, $zero, . + 4 + (0x10 << 2)
label_1008d0:
    if (ctx->pc == 0x1008D0u) {
        ctx->pc = 0x1008D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1008CCu;
        // 0x1008d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1008D4u;
        goto label_1008d4;
    }
    ctx->pc = 0x1008CCu;
    {
        const bool branch_taken_0x1008cc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1008cc) {
            ctx->pc = 0x1008D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1008CCu;
            // 0x1008d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100910u;
            goto label_100910;
        }
    }
    ctx->pc = 0x1008D4u;
label_1008d4:
    // 0x1008d4: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x1008d4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_1008d8:
    // 0x1008d8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1008d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1008dc:
    // 0x1008dc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1008dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1008e0:
    // 0x1008e0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_1008e4:
    if (ctx->pc == 0x1008E4u) {
        ctx->pc = 0x1008E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1008E0u;
        // 0x1008e4: 0x3c0f0028  lui         $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1008E8u;
        goto label_1008e8;
    }
    ctx->pc = 0x1008E0u;
    {
        const bool branch_taken_0x1008e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1008E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1008E0u;
        // 0x1008e4: 0x3c0f0028  lui         $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1008e0) {
            ctx->pc = 0x10090Cu;
            goto label_10090c;
        }
    }
    ctx->pc = 0x1008E8u;
label_1008e8:
    // 0x1008e8: 0x25ef7988  addiu       $t7, $t7, 0x7988
    ctx->pc = 0x1008e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31112));
label_1008ec:
    // 0x1008ec: 0x8dee02b0  lw          $t6, 0x2B0($t7)
    ctx->pc = 0x1008ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 688)));
label_1008f0:
    // 0x1008f0: 0x15c40004  bne         $t6, $a0, . + 4 + (0x4 << 2)
label_1008f4:
    if (ctx->pc == 0x1008F4u) {
        ctx->pc = 0x1008F8u;
        goto label_1008f8;
    }
    ctx->pc = 0x1008F0u;
    {
        const bool branch_taken_0x1008f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        if (branch_taken_0x1008f0) {
            ctx->pc = 0x100904u;
            goto label_100904;
        }
    }
    ctx->pc = 0x1008F8u;
label_1008f8:
    // 0x1008f8: 0x8def0288  lw          $t7, 0x288($t7)
    ctx->pc = 0x1008f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 648)));
label_1008fc:
    // 0x1008fc: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_100900:
    if (ctx->pc == 0x100900u) {
        ctx->pc = 0x100900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1008FCu;
        // 0x100900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100904u;
        goto label_100904;
    }
    ctx->pc = 0x1008FCu;
    {
        const bool branch_taken_0x1008fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x100900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1008FCu;
        // 0x100900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1008fc) {
            ctx->pc = 0x100910u;
            goto label_100910;
        }
    }
    ctx->pc = 0x100904u;
label_100904:
    // 0x100904: 0x180f809  jalr        $t4
label_100908:
    if (ctx->pc == 0x100908u) {
        ctx->pc = 0x10090Cu;
        goto label_10090c;
    }
    ctx->pc = 0x100904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x10090Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100904u, 0x10090Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10090Cu;
label_10090c:
    // 0x10090c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10090cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_100910:
    // 0x100910: 0x3e00008  jr          $ra
label_100914:
    if (ctx->pc == 0x100914u) {
        ctx->pc = 0x100914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100910u;
        // 0x100914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100918u;
        goto label_fallthrough_0x100910;
    }
    ctx->pc = 0x100910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100910u;
        // 0x100914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x100910:
    ctx->pc = 0x100918u;
}
