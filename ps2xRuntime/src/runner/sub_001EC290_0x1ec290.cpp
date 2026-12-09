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

// Function: sub_001EC290
// Address: 0x1ec290 - 0x1ec330
void sub_001EC290_0x1ec290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC290_0x1ec290");
#endif

    switch (ctx->pc) {
        case 0x1ec290u: goto label_1ec290;
        case 0x1ec294u: goto label_1ec294;
        case 0x1ec298u: goto label_1ec298;
        case 0x1ec29cu: goto label_1ec29c;
        case 0x1ec2a0u: goto label_1ec2a0;
        case 0x1ec2a4u: goto label_1ec2a4;
        case 0x1ec2a8u: goto label_1ec2a8;
        case 0x1ec2acu: goto label_1ec2ac;
        case 0x1ec2b0u: goto label_1ec2b0;
        case 0x1ec2b4u: goto label_1ec2b4;
        case 0x1ec2b8u: goto label_1ec2b8;
        case 0x1ec2bcu: goto label_1ec2bc;
        case 0x1ec2c0u: goto label_1ec2c0;
        case 0x1ec2c4u: goto label_1ec2c4;
        case 0x1ec2c8u: goto label_1ec2c8;
        case 0x1ec2ccu: goto label_1ec2cc;
        case 0x1ec2d0u: goto label_1ec2d0;
        case 0x1ec2d4u: goto label_1ec2d4;
        case 0x1ec2d8u: goto label_1ec2d8;
        case 0x1ec2dcu: goto label_1ec2dc;
        case 0x1ec2e0u: goto label_1ec2e0;
        case 0x1ec2e4u: goto label_1ec2e4;
        case 0x1ec2e8u: goto label_1ec2e8;
        case 0x1ec2ecu: goto label_1ec2ec;
        case 0x1ec2f0u: goto label_1ec2f0;
        case 0x1ec2f4u: goto label_1ec2f4;
        case 0x1ec2f8u: goto label_1ec2f8;
        case 0x1ec2fcu: goto label_1ec2fc;
        case 0x1ec300u: goto label_1ec300;
        case 0x1ec304u: goto label_1ec304;
        case 0x1ec308u: goto label_1ec308;
        case 0x1ec30cu: goto label_1ec30c;
        case 0x1ec310u: goto label_1ec310;
        case 0x1ec314u: goto label_1ec314;
        case 0x1ec318u: goto label_1ec318;
        case 0x1ec31cu: goto label_1ec31c;
        case 0x1ec320u: goto label_1ec320;
        case 0x1ec324u: goto label_1ec324;
        case 0x1ec328u: goto label_1ec328;
        case 0x1ec32cu: goto label_1ec32c;
        default: break;
    }

    ctx->pc = 0x1ec290u;

label_1ec290:
    // 0x1ec290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ec294:
    // 0x1ec294: 0x8cef0004  lw          $t7, 0x4($a3)
    ctx->pc = 0x1ec294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1ec298:
    // 0x1ec298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ec298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ec29c:
    // 0x1ec29c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1ec29cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1ec2a0:
    // 0x1ec2a0: 0x15cf0015  bne         $t6, $t7, . + 4 + (0x15 << 2)
label_1ec2a4:
    if (ctx->pc == 0x1EC2A4u) {
        ctx->pc = 0x1EC2A8u;
        goto label_1ec2a8;
    }
    ctx->pc = 0x1EC2A0u;
    {
        const bool branch_taken_0x1ec2a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ec2a0) {
            ctx->pc = 0x1EC2F8u;
            goto label_1ec2f8;
        }
    }
    ctx->pc = 0x1EC2A8u;
label_1ec2a8:
    // 0x1ec2a8: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x1ec2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
label_1ec2ac:
    // 0x1ec2ac: 0x4a0000b  bltz        $a1, . + 4 + (0xB << 2)
label_1ec2b0:
    if (ctx->pc == 0x1EC2B0u) {
        ctx->pc = 0x1EC2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2ACu;
        // 0x1ec2b0: 0xad680000  sw          $t0, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC2B4u;
        goto label_1ec2b4;
    }
    ctx->pc = 0x1EC2ACu;
    {
        const bool branch_taken_0x1ec2ac = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1EC2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2ACu;
        // 0x1ec2b0: 0xad680000  sw          $t0, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2ac) {
            ctx->pc = 0x1EC2DCu;
            goto label_1ec2dc;
        }
    }
    ctx->pc = 0x1EC2B4u;
label_1ec2b4:
    // 0x1ec2b4: 0x1057821  addu        $t7, $t0, $a1
    ctx->pc = 0x1ec2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_1ec2b8:
    // 0x1ec2b8: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1ec2b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ec2bc:
    // 0x1ec2bc: 0x1ea7826  xor         $t7, $t7, $t2
    ctx->pc = 0x1ec2bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 10));
label_1ec2c0:
    // 0x1ec2c0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1ec2c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec2c4:
    // 0x1ec2c4: 0x1af700b  movn        $t6, $t5, $t7
    ctx->pc = 0x1ec2c4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
label_1ec2c8:
    // 0x1ec2c8: 0xad6e000c  sw          $t6, 0xC($t3)
    ctx->pc = 0x1ec2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 14));
label_1ec2cc:
    // 0x1ec2cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ec2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ec2d0:
    // 0x1ec2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ec2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec2d4:
    // 0x1ec2d4: 0x3e00008  jr          $ra
label_1ec2d8:
    if (ctx->pc == 0x1EC2D8u) {
        ctx->pc = 0x1EC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2D4u;
        // 0x1ec2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC2DCu;
        goto label_1ec2dc;
    }
    ctx->pc = 0x1EC2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2D4u;
        // 0x1ec2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC2DCu;
label_1ec2dc:
    // 0x1ec2dc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ec2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1ec2e0:
    // 0x1ec2e0: 0x14affffb  bne         $a1, $t7, . + 4 + (-0x5 << 2)
label_1ec2e4:
    if (ctx->pc == 0x1EC2E4u) {
        ctx->pc = 0x1EC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2E0u;
        // 0x1ec2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC2E8u;
        goto label_1ec2e8;
    }
    ctx->pc = 0x1EC2E0u;
    {
        const bool branch_taken_0x1ec2e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2E0u;
        // 0x1ec2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2e0) {
            ctx->pc = 0x1EC2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec2d0;
        }
    }
    ctx->pc = 0x1EC2E8u;
label_1ec2e8:
    // 0x1ec2e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ec2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec2ec:
    // 0x1ec2ec: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_1ec2f0:
    if (ctx->pc == 0x1EC2F0u) {
        ctx->pc = 0x1EC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2ECu;
        // 0x1ec2f0: 0xad6f000c  sw          $t7, 0xC($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC2F4u;
        goto label_1ec2f4;
    }
    ctx->pc = 0x1EC2ECu;
    {
        const bool branch_taken_0x1ec2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2ECu;
        // 0x1ec2f0: 0xad6f000c  sw          $t7, 0xC($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2ec) {
            ctx->pc = 0x1EC2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec2d0;
        }
    }
    ctx->pc = 0x1EC2F4u;
label_1ec2f4:
    // 0x1ec2f4: 0x0  nop
    ctx->pc = 0x1ec2f4u;
    // NOP
label_1ec2f8:
    // 0x1ec2f8: 0x550a0006  bnel        $t0, $t2, . + 4 + (0x6 << 2)
label_1ec2fc:
    if (ctx->pc == 0x1EC2FCu) {
        ctx->pc = 0x1EC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2F8u;
        // 0x1ec2fc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC300u;
        goto label_1ec300;
    }
    ctx->pc = 0x1EC2F8u;
    {
        const bool branch_taken_0x1ec2f8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 10));
        if (branch_taken_0x1ec2f8) {
            ctx->pc = 0x1EC2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC2F8u;
            // 0x1ec2fc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC314u;
            goto label_1ec314;
        }
    }
    ctx->pc = 0x1EC300u;
label_1ec300:
    // 0x1ec300: 0x8d2f0004  lw          $t7, 0x4($t1)
    ctx->pc = 0x1ec300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_1ec304:
    // 0x1ec304: 0x55cf0003  bnel        $t6, $t7, . + 4 + (0x3 << 2)
label_1ec308:
    if (ctx->pc == 0x1EC308u) {
        ctx->pc = 0x1EC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC304u;
        // 0x1ec308: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC30Cu;
        goto label_1ec30c;
    }
    ctx->pc = 0x1EC304u;
    {
        const bool branch_taken_0x1ec304 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ec304) {
            ctx->pc = 0x1EC308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC304u;
            // 0x1ec308: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC314u;
            goto label_1ec314;
        }
    }
    ctx->pc = 0x1EC30Cu;
label_1ec30c:
    // 0x1ec30c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_1ec310:
    if (ctx->pc == 0x1EC310u) {
        ctx->pc = 0x1EC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC30Cu;
        // 0x1ec310: 0xad660008  sw          $a2, 0x8($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC314u;
        goto label_1ec314;
    }
    ctx->pc = 0x1EC30Cu;
    {
        const bool branch_taken_0x1ec30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC30Cu;
        // 0x1ec310: 0xad660008  sw          $a2, 0x8($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec30c) {
            ctx->pc = 0x1EC2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec2cc;
        }
    }
    ctx->pc = 0x1EC314u;
label_1ec314:
    // 0x1ec314: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1ec314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ec318:
    // 0x1ec318: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x1ec318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ec31c:
    // 0x1ec31c: 0x40f809  jalr        $v0
label_1ec320:
    if (ctx->pc == 0x1EC320u) {
        ctx->pc = 0x1EC324u;
        goto label_1ec324;
    }
    ctx->pc = 0x1EC31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC324u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC31Cu, 0x1EC324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC324u;
label_1ec324:
    // 0x1ec324: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_1ec328:
    if (ctx->pc == 0x1EC328u) {
        ctx->pc = 0x1EC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC324u;
        // 0x1ec328: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC32Cu;
        goto label_1ec32c;
    }
    ctx->pc = 0x1EC324u;
    {
        const bool branch_taken_0x1ec324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC324u;
        // 0x1ec328: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec324) {
            ctx->pc = 0x1EC2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec2d4;
        }
    }
    ctx->pc = 0x1EC32Cu;
label_1ec32c:
    // 0x1ec32c: 0x0  nop
    ctx->pc = 0x1ec32cu;
    // NOP
    ctx->pc = 0x1ec330u;
}
