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

// Function: sub_001FD208
// Address: 0x1fd208 - 0x1fd2d0
void sub_001FD208_0x1fd208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD208_0x1fd208");
#endif

    switch (ctx->pc) {
        case 0x1fd230u: goto label_1fd230;
        case 0x1fd234u: goto label_1fd234;
        case 0x1fd280u: goto label_1fd280;
        default: break;
    }

    ctx->pc = 0x1fd208u;

    // 0x1fd208: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1fd208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fd20c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1fd20cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd210: 0xdc8c0010  ld          $t4, 0x10($a0)
    ctx->pc = 0x1fd210u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fd214: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x1fd214u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fd218: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FD218u;
    {
        const bool branch_taken_0x1fd218 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD218u;
        // 0x1fd21c: 0x8c8d0004  lw          $t5, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd218) {
            ctx->pc = 0x1FD280u;
            goto label_1fd280;
        }
    }
    ctx->pc = 0x1FD220u;
    // 0x1fd220: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fd220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd224: 0x240b07ff  addiu       $t3, $zero, 0x7FF
    ctx->pc = 0x1fd224u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1fd228: 0xf7cfc  dsll32      $t7, $t7, 19
    ctx->pc = 0x1fd228u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 19));
    // 0x1fd22c: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1fd22cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1fd230:
    // 0x1fd230: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1fd230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
label_1fd234:
    // 0x1fd234: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fd234u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd238: 0xe753c  dsll32      $t6, $t6, 20
    ctx->pc = 0x1fd238u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 20));
    // 0x1fd23c: 0xf7b3a  dsrl        $t7, $t7, 12
    ctx->pc = 0x1fd23cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 12);
    // 0x1fd240: 0x18f7824  and         $t7, $t4, $t7
    ctx->pc = 0x1fd240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1fd244: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1fd244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1fd248: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1fd248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1fd24c: 0x316e07ff  andi        $t6, $t3, 0x7FF
    ctx->pc = 0x1fd24cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)2047);
    // 0x1fd250: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x1fd250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1fd254: 0xe753c  dsll32      $t6, $t6, 20
    ctx->pc = 0x1fd254u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 20));
    // 0x1fd258: 0xf7d3c  dsll32      $t7, $t7, 20
    ctx->pc = 0x1fd258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 20));
    // 0x1fd25c: 0xd6ffc  dsll32      $t5, $t5, 31
    ctx->pc = 0x1fd25cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 31));
    // 0x1fd260: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1fd260u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1fd264: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1fd264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1fd268: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1fd268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1fd26c: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1fd26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1fd270: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x1fd270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x1fd274: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1fd274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1fd278: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD278u;
        // 0x1fd27c: 0x4d1025  or          $v0, $v0, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD280u;
label_1fd280:
    // 0x1fd280: 0x39cf0004  xori        $t7, $t6, 0x4
    ctx->pc = 0x1fd280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
    // 0x1fd284: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1FD284u;
    {
        const bool branch_taken_0x1fd284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd284) {
            ctx->pc = 0x1FD288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD284u;
            // 0x1fd288: 0x240b07ff  addiu       $t3, $zero, 0x7FF (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD2C4u;
            goto label_1fd2c4;
        }
    }
    ctx->pc = 0x1FD28Cu;
    // 0x1fd28c: 0x39cf0002  xori        $t7, $t6, 0x2
    ctx->pc = 0x1fd28cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
    // 0x1fd290: 0x51e0ffe7  beql        $t7, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1FD290u;
    {
        const bool branch_taken_0x1fd290 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd290) {
            ctx->pc = 0x1FD294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD290u;
            // 0x1fd294: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd230;
        }
    }
    ctx->pc = 0x1FD298u;
    // 0x1fd298: 0x1180ffe6  beqz        $t4, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1FD298u;
    {
        const bool branch_taken_0x1fd298 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD298u;
        // 0x1fd29c: 0x240ff000  addiu       $t7, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd298) {
            ctx->pc = 0x1FD234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd234;
        }
    }
    ctx->pc = 0x1FD2A0u;
    // 0x1fd2a0: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1fd2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1fd2a4: 0x288ffc02  slti        $t7, $a0, -0x3FE
    ctx->pc = 0x1fd2a4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x1fd2a8: 0x55e0ffe1  bnel        $t7, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FD2A8u;
    {
        const bool branch_taken_0x1fd2a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd2a8) {
            ctx->pc = 0x1FD2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD2A8u;
            // 0x1fd2ac: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd230;
        }
    }
    ctx->pc = 0x1FD2B0u;
    // 0x1fd2b0: 0x288f0400  slti        $t7, $a0, 0x400
    ctx->pc = 0x1fd2b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1fd2b4: 0x248b03ff  addiu       $t3, $a0, 0x3FF
    ctx->pc = 0x1fd2b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 1023));
    // 0x1fd2b8: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1FD2B8u;
    {
        const bool branch_taken_0x1fd2b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2B8u;
        // 0x1fd2bc: 0xc623a  dsrl        $t4, $t4, 8 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> 8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2b8) {
            ctx->pc = 0x1FD230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd230;
        }
    }
    ctx->pc = 0x1FD2C0u;
    // 0x1fd2c0: 0x240b07ff  addiu       $t3, $zero, 0x7FF
    ctx->pc = 0x1fd2c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1fd2c4:
    // 0x1fd2c4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1FD2C4u;
    {
        const bool branch_taken_0x1fd2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2C4u;
        // 0x1fd2c8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2c4) {
            ctx->pc = 0x1FD230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd230;
        }
    }
    ctx->pc = 0x1FD2CCu;
    // 0x1fd2cc: 0x0  nop
    ctx->pc = 0x1fd2ccu;
    // NOP
    ctx->pc = 0x1fd2d0u;
}
