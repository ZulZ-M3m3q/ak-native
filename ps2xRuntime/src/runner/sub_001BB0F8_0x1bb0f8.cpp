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

// Function: sub_001BB0F8
// Address: 0x1bb0f8 - 0x1bb178
void sub_001BB0F8_0x1bb0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB0F8_0x1bb0f8");
#endif

    switch (ctx->pc) {
        case 0x1bb134u: goto label_1bb134;
        case 0x1bb13cu: goto label_1bb13c;
        case 0x1bb148u: goto label_1bb148;
        case 0x1bb15cu: goto label_1bb15c;
        case 0x1bb164u: goto label_1bb164;
        default: break;
    }

    ctx->pc = 0x1bb0f8u;

    // 0x1bb0f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb0fc: 0x8cae0018  lw          $t6, 0x18($a1)
    ctx->pc = 0x1bb0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1bb100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb104: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1BB104u;
    {
        const bool branch_taken_0x1bb104 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB104u;
        // 0x1bb108: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb104) {
            ctx->pc = 0x1BB130u;
            goto label_1bb130;
        }
    }
    ctx->pc = 0x1BB10Cu;
    // 0x1bb10c: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x1bb10cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1bb110: 0x90ad001c  lbu         $t5, 0x1C($a1)
    ctx->pc = 0x1bb110u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1bb114: 0x11af0013  beq         $t5, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BB114u;
    {
        const bool branch_taken_0x1bb114 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB114u;
        // 0x1bb118: 0xacae0018  sw          $t6, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb114) {
            ctx->pc = 0x1BB164u;
            goto label_1bb164;
        }
    }
    ctx->pc = 0x1BB11Cu;
    // 0x1bb11c: 0x29af0003  slti        $t7, $t5, 0x3
    ctx->pc = 0x1bb11cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1bb120: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB120u;
    {
        const bool branch_taken_0x1bb120 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB120u;
        // 0x1bb124: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb120) {
            ctx->pc = 0x1BB148u;
            goto label_1bb148;
        }
    }
    ctx->pc = 0x1BB128u;
    // 0x1bb128: 0x11af0004  beq         $t5, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB128u;
    {
        const bool branch_taken_0x1bb128 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB128u;
        // 0x1bb12c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb128) {
            ctx->pc = 0x1BB13Cu;
            goto label_1bb13c;
        }
    }
    ctx->pc = 0x1BB130u;
label_1bb130:
    // 0x1bb130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bb134:
    // 0x1bb134: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB134u;
        // 0x1bb138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB13Cu;
label_1bb13c:
    // 0x1bb13c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1bb13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb140: 0x807077e  j           func_1C1DF8
    ctx->pc = 0x1BB140u;
    ctx->pc = 0x1BB144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB140u;
    // 0x1bb144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1DF8u, 0x1BB140u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB148u;
label_1bb148:
    // 0x1bb148: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1bb148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb14c: 0x55affff9  bnel        $t5, $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BB14Cu;
    {
        const bool branch_taken_0x1bb14c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bb14c) {
            ctx->pc = 0x1BB150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB14Cu;
            // 0x1bb150: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb134;
        }
    }
    ctx->pc = 0x1BB154u;
    // 0x1bb154: 0xc070824  jal         func_1C2090
    ctx->pc = 0x1BB154u;
    SET_GPR_U32(ctx, 31, 0x1BB15Cu);
    ctx->pc = 0x1BB158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB154u;
    // 0x1bb158: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2090u, 0x1BB154u, 0x1BB15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB15Cu;
label_1bb15c:
    // 0x1bb15c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1BB15Cu;
    {
        const bool branch_taken_0x1bb15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB15Cu;
        // 0x1bb160: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb15c) {
            ctx->pc = 0x1BB134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb134;
        }
    }
    ctx->pc = 0x1BB164u;
label_1bb164:
    // 0x1bb164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb168: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1bb168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb16c: 0x80707f6  j           func_1C1FD8
    ctx->pc = 0x1BB16Cu;
    ctx->pc = 0x1BB170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB16Cu;
    // 0x1bb170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1FD8u, 0x1BB16Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB174u;
    // 0x1bb174: 0x0  nop
    ctx->pc = 0x1bb174u;
    // NOP
    ctx->pc = 0x1bb178u;
}
