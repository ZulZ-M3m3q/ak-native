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

// Function: sub_001FD5E0
// Address: 0x1fd5e0 - 0x1fd678
void sub_001FD5E0_0x1fd5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD5E0_0x1fd5e0");
#endif

    switch (ctx->pc) {
        case 0x1fd628u: goto label_1fd628;
        default: break;
    }

    ctx->pc = 0x1fd5e0u;

    // 0x1fd5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd5e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fd5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fd5e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fd5ec: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1fd5ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x1fd5f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd5f4: 0x8e2f4058  lw          $t7, 0x4058($s1)
    ctx->pc = 0x1fd5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x344058u));
    // 0x1fd5f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fd5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5fc: 0x8de20148  lw          $v0, 0x148($t7)
    ctx->pc = 0x1fd5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 328)));
    // 0x1fd600: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD600u;
    {
        const bool branch_taken_0x1fd600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD600u;
        // 0x1fd604: 0x24040088  addiu       $a0, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd600) {
            ctx->pc = 0x1FD610u;
            goto label_1fd610;
        }
    }
    ctx->pc = 0x1FD608u;
    // 0x1fd608: 0x25e2014c  addiu       $v0, $t7, 0x14C
    ctx->pc = 0x1fd608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 332));
    // 0x1fd60c: 0xade20148  sw          $v0, 0x148($t7)
    ctx->pc = 0x1fd60cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 328), GPR_U32(ctx, 2));
label_1fd610:
    // 0x1fd610: 0x8c4d0004  lw          $t5, 0x4($v0)
    ctx->pc = 0x1fd610u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fd614: 0x29af0020  slti        $t7, $t5, 0x20
    ctx->pc = 0x1fd614u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1fd618: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1FD618u;
    {
        const bool branch_taken_0x1fd618 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD618u;
        // 0x1fd61c: 0xd7880  sll         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd618) {
            ctx->pc = 0x1FD64Cu;
            goto label_1fd64c;
        }
    }
    ctx->pc = 0x1FD620u;
    // 0x1fd620: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x1FD620u;
    SET_GPR_U32(ctx, 31, 0x1FD628u);
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1FD620u, 0x1FD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD628u;
label_1fd628:
    // 0x1fd628: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1FD628u;
    {
        const bool branch_taken_0x1fd628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD628u;
        // 0x1fd62c: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd628) {
            ctx->pc = 0x1FD660u;
            goto label_1fd660;
        }
    }
    ctx->pc = 0x1FD630u;
    // 0x1fd630: 0x8e2e4058  lw          $t6, 0x4058($s1)
    ctx->pc = 0x1fd630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16472)));
    // 0x1fd634: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1fd634u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd638: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1fd638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1fd63c: 0x8dcf0148  lw          $t7, 0x148($t6)
    ctx->pc = 0x1fd63cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 328)));
    // 0x1fd640: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1fd640u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1fd644: 0xadc20148  sw          $v0, 0x148($t6)
    ctx->pc = 0x1fd644u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 328), GPR_U32(ctx, 2));
    // 0x1fd648: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1fd648u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_1fd64c:
    // 0x1fd64c: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x1fd64cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1fd650: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1fd650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1fd654: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x1fd654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
    // 0x1fd658: 0xadf00008  sw          $s0, 0x8($t7)
    ctx->pc = 0x1fd658u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 16));
    // 0x1fd65c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1fd65cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd660:
    // 0x1fd660: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd660u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd664: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1fd664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd668: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fd668u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fd66c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd670: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD670u;
        // 0x1fd674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD678u;
}
