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

// Function: sub_001FD2D0
// Address: 0x1fd2d0 - 0x1fd360
void sub_001FD2D0_0x1fd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD2D0_0x1fd2d0");
#endif

    switch (ctx->pc) {
        case 0x1fd324u: goto label_1fd324;
        case 0x1fd32cu: goto label_1fd32c;
        case 0x1fd338u: goto label_1fd338;
        case 0x1fd340u: goto label_1fd340;
        default: break;
    }

    ctx->pc = 0x1fd2d0u;

    // 0x1fd2d0: 0xdc8e0000  ld          $t6, 0x0($a0)
    ctx->pc = 0x1fd2d0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fd2d4: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1fd2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1fd2d8: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x1fd2d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x1fd2dc: 0xe6ffe  dsrl32      $t5, $t6, 31
    ctx->pc = 0x1fd2dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) >> (32 + 31));
    // 0x1fd2e0: 0xe653e  dsrl32      $t4, $t6, 20
    ctx->pc = 0x1fd2e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) >> (32 + 20));
    // 0x1fd2e4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1fd2e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1fd2e8: 0xacad0004  sw          $t5, 0x4($a1)
    ctx->pc = 0x1fd2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 13));
    // 0x1fd2ec: 0x318c07ff  andi        $t4, $t4, 0x7FF
    ctx->pc = 0x1fd2ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2047);
    // 0x1fd2f0: 0x11800011  beqz        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FD2F0u;
    {
        const bool branch_taken_0x1fd2f0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2F0u;
        // 0x1fd2f4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2f0) {
            ctx->pc = 0x1FD338u;
            goto label_1fd338;
        }
    }
    ctx->pc = 0x1FD2F8u;
    // 0x1fd2f8: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x1fd2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1fd2fc: 0x158f0010  bne         $t4, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FD2FCu;
    {
        const bool branch_taken_0x1fd2fc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2FCu;
        // 0x1fd300: 0xe7a38  dsll        $t7, $t6, 8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << 8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2fc) {
            ctx->pc = 0x1FD340u;
            goto label_1fd340;
        }
    }
    ctx->pc = 0x1FD304u;
    // 0x1fd304: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x1FD304u;
    {
        const bool branch_taken_0x1fd304 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD304u;
        // 0x1fd308: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd304) {
            ctx->pc = 0x1FD338u;
            goto label_1fd338;
        }
    }
    ctx->pc = 0x1FD30Cu;
    // 0x1fd30c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fd30cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd310: 0xf7cfc  dsll32      $t7, $t7, 19
    ctx->pc = 0x1fd310u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 19));
    // 0x1fd314: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1fd314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1fd318: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD318u;
    {
        const bool branch_taken_0x1fd318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD318u;
        // 0x1fd31c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd318) {
            ctx->pc = 0x1FD32Cu;
            goto label_1fd32c;
        }
    }
    ctx->pc = 0x1FD320u;
    // 0x1fd320: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1fd320u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
label_1fd324:
    // 0x1fd324: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD324u;
        // 0x1fd328: 0xfcae0010  sd          $t6, 0x10($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD32Cu;
label_1fd32c:
    // 0x1fd32c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1FD32Cu;
    {
        const bool branch_taken_0x1fd32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD32Cu;
        // 0x1fd330: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd32c) {
            ctx->pc = 0x1FD324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd324;
        }
    }
    ctx->pc = 0x1FD334u;
    // 0x1fd334: 0x0  nop
    ctx->pc = 0x1fd334u;
    // NOP
label_1fd338:
    // 0x1fd338: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD338u;
        // 0x1fd33c: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD340u;
label_1fd340:
    // 0x1fd340: 0x258dfc01  addiu       $t5, $t4, -0x3FF
    ctx->pc = 0x1fd340u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4294966273));
    // 0x1fd344: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1fd344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd348: 0xacad0008  sw          $t5, 0x8($a1)
    ctx->pc = 0x1fd348u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 13));
    // 0x1fd34c: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x1fd34cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
    // 0x1fd350: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1fd350u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1fd354: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x1fd354u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x1fd358: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FD358u;
    {
        const bool branch_taken_0x1fd358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD358u;
        // 0x1fd35c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd358) {
            ctx->pc = 0x1FD338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd338;
        }
    }
    ctx->pc = 0x1FD360u;
}
