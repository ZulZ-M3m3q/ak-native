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

// Function: sub_00101010
// Address: 0x101010 - 0x1010a8
void sub_00101010_0x101010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101010_0x101010");
#endif

    switch (ctx->pc) {
        case 0x10101cu: goto label_10101c;
        case 0x101024u: goto label_101024;
        case 0x10102cu: goto label_10102c;
        case 0x101034u: goto label_101034;
        case 0x101048u: goto label_101048;
        case 0x10108cu: goto label_10108c;
        case 0x101098u: goto label_101098;
        default: break;
    }

    ctx->pc = 0x101010u;

    // 0x101010: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x101010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x101014: 0xc04f91a  jal         func_13E468
    ctx->pc = 0x101014u;
    SET_GPR_U32(ctx, 31, 0x10101Cu);
    ctx->pc = 0x101018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101014u;
    // 0x101018: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E468u, 0x101014u, 0x10101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10101Cu;
label_10101c:
    // 0x10101c: 0xc04ff6a  jal         func_13FDA8
    ctx->pc = 0x10101Cu;
    SET_GPR_U32(ctx, 31, 0x101024u);
    ctx->pc = 0x101020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10101Cu;
    // 0x101020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA8u, 0x10101Cu, 0x101024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101024u;
label_101024:
    // 0x101024: 0xc04339c  jal         func_10CE70
    ctx->pc = 0x101024u;
    SET_GPR_U32(ctx, 31, 0x10102Cu);
    ctx->pc = 0x101028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101024u;
    // 0x101028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE70u, 0x101024u, 0x10102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10102Cu;
label_10102c:
    // 0x10102c: 0xc042958  jal         func_10A560
    ctx->pc = 0x10102Cu;
    SET_GPR_U32(ctx, 31, 0x101034u);
    ctx->pc = 0x101030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10102Cu;
    // 0x101030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A560u, 0x10102Cu, 0x101034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101034u;
label_101034:
    // 0x101034: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x101034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x101038: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x101038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10103c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10103cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x101040: 0xc059b40  jal         func_166D00
    ctx->pc = 0x101040u;
    SET_GPR_U32(ctx, 31, 0x101048u);
    ctx->pc = 0x101044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101040u;
    // 0x101044: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x101040u, 0x101048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101048u;
label_101048:
    // 0x101048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x101048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10104c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x10104Cu;
    {
        const bool branch_taken_0x10104c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x101050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10104Cu;
        // 0x101050: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10104c) {
            ctx->pc = 0x101090u;
            goto label_101090;
        }
    }
    ctx->pc = 0x101054u;
    // 0x101054: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x101054u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x101058: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x101058u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x10105c: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x10105cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x101060: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x101060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x101064: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x101064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x101068: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x101068u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x10106c: 0x25ce0d18  addiu       $t6, $t6, 0xD18
    ctx->pc = 0x10106cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3352));
    // 0x101070: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x101070u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
    // 0x101074: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x101074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x101078: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x101078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x10107c: 0x25ef0f08  addiu       $t7, $t7, 0xF08
    ctx->pc = 0x10107cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3848));
    // 0x101080: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x101080u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x101084: 0xc04177a  jal         func_105DE8
    ctx->pc = 0x101084u;
    SET_GPR_U32(ctx, 31, 0x10108Cu);
    ctx->pc = 0x101088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101084u;
    // 0x101088: 0xac4f0024  sw          $t7, 0x24($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105DE8u, 0x101084u, 0x10108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10108Cu;
label_10108c:
    // 0x10108c: 0xaf908038  sw          $s0, -0x7FC8($gp)
    ctx->pc = 0x10108cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934584), GPR_U32(ctx, 16));
label_101090:
    // 0x101090: 0xc041a22  jal         func_106888
    ctx->pc = 0x101090u;
    SET_GPR_U32(ctx, 31, 0x101098u);
    ctx->pc = 0x101094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101090u;
    // 0x101094: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106888u, 0x101090u, 0x101098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101098u;
label_101098:
    // 0x101098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10109c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1010a0: 0x80441e8  j           func_1107A0
    ctx->pc = 0x1010A0u;
    ctx->pc = 0x1010A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1010A0u;
    // 0x1010a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107A0u, 0x1010A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1010A8u;
}
