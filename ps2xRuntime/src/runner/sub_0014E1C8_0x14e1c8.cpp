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

// Function: sub_0014E1C8
// Address: 0x14e1c8 - 0x14e398
void sub_0014E1C8_0x14e1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E1C8_0x14e1c8");
#endif

    switch (ctx->pc) {
        case 0x14e244u: goto label_14e244;
        case 0x14e260u: goto label_14e260;
        case 0x14e2a8u: goto label_14e2a8;
        case 0x14e2c4u: goto label_14e2c4;
        case 0x14e2ecu: goto label_14e2ec;
        case 0x14e30cu: goto label_14e30c;
        case 0x14e31cu: goto label_14e31c;
        case 0x14e334u: goto label_14e334;
        case 0x14e33cu: goto label_14e33c;
        case 0x14e370u: goto label_14e370;
        case 0x14e378u: goto label_14e378;
        default: break;
    }

    ctx->pc = 0x14e1c8u;

    // 0x14e1c8: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x14e1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x14e1cc: 0x57100  sll         $t6, $a1, 4
    ctx->pc = 0x14e1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14e1d0: 0xffb00200  sd          $s0, 0x200($sp)
    ctx->pc = 0x14e1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 16));
    // 0x14e1d4: 0xffb10208  sd          $s1, 0x208($sp)
    ctx->pc = 0x14e1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 520), GPR_U64(ctx, 17));
    // 0x14e1d8: 0xffb20210  sd          $s2, 0x210($sp)
    ctx->pc = 0x14e1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 18));
    // 0x14e1dc: 0xffb30218  sd          $s3, 0x218($sp)
    ctx->pc = 0x14e1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 19));
    // 0x14e1e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14e1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1e4: 0xffb50228  sd          $s5, 0x228($sp)
    ctx->pc = 0x14e1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 552), GPR_U64(ctx, 21));
    // 0x14e1e8: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x14e1e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1ec: 0xffb60230  sd          $s6, 0x230($sp)
    ctx->pc = 0x14e1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 22));
    // 0x14e1f0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14e1f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1f4: 0xffb70238  sd          $s7, 0x238($sp)
    ctx->pc = 0x14e1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 568), GPR_U64(ctx, 23));
    // 0x14e1f8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x14e1f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1fc: 0xffbe0240  sd          $fp, 0x240($sp)
    ctx->pc = 0x14e1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 30));
    // 0x14e200: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x14e200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e204: 0xffb40220  sd          $s4, 0x220($sp)
    ctx->pc = 0x14e204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 20));
    // 0x14e208: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x14e208u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e20c: 0xffbf0248  sd          $ra, 0x248($sp)
    ctx->pc = 0x14e20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 31));
    // 0x14e210: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x14e210u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e214: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e218: 0x8c940028  lw          $s4, 0x28($a0)
    ctx->pc = 0x14e218u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14e21c: 0x8e8d0058  lw          $t5, 0x58($s4)
    ctx->pc = 0x14e21cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14e220: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14e220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e224: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x14e224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14e228: 0x8ded000c  lw          $t5, 0xC($t7)
    ctx->pc = 0x14e228u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x14e22c: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x14e22cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e230: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x14e230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14e234: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x14e234u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x14e238: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x14e238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x14e23c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14E23Cu;
    SET_GPR_U32(ctx, 31, 0x14E244u);
    ctx->pc = 0x14E240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E23Cu;
    // 0x14e240: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14E23Cu, 0x14E244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E244u;
label_14e244:
    // 0x14e244: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14e244u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14e248: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E248u;
    {
        const bool branch_taken_0x14e248 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E248u;
        // 0x14e24c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e248) {
            ctx->pc = 0x14E260u;
            goto label_14e260;
        }
    }
    ctx->pc = 0x14E250u;
    // 0x14e250: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14e250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14e254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e258: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14E258u;
    SET_GPR_U32(ctx, 31, 0x14E260u);
    ctx->pc = 0x14E25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E258u;
    // 0x14e25c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14E258u, 0x14E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E260u;
label_14e260:
    // 0x14e260: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14e260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14e264: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14e264u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e268: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E268u;
    {
        const bool branch_taken_0x14e268 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E268u;
        // 0x14e26c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e268) {
            ctx->pc = 0x14E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e244;
        }
    }
    ctx->pc = 0x14E270u;
    // 0x14e270: 0x8e8d0058  lw          $t5, 0x58($s4)
    ctx->pc = 0x14e270u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14e274: 0x157100  sll         $t6, $s5, 4
    ctx->pc = 0x14e274u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x14e278: 0x27b20100  addiu       $s2, $sp, 0x100
    ctx->pc = 0x14e278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x14e27c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e280: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x14e280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14e284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e288: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14e288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e28c: 0x8ded000c  lw          $t5, 0xC($t7)
    ctx->pc = 0x14e28cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x14e290: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x14e290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e294: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x14e294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14e298: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x14e298u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x14e29c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x14e29cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x14e2a0: 0xc08090e  jal         func_202438
    ctx->pc = 0x14E2A0u;
    SET_GPR_U32(ctx, 31, 0x14E2A8u);
    ctx->pc = 0x14E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E2A0u;
    // 0x14e2a4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14E2A0u, 0x14E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E2A8u;
label_14e2a8:
    // 0x14e2a8: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14e2a8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14e2ac: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E2ACu;
    {
        const bool branch_taken_0x14e2ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E2ACu;
        // 0x14e2b0: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e2ac) {
            ctx->pc = 0x14E2C4u;
            goto label_14e2c4;
        }
    }
    ctx->pc = 0x14E2B4u;
    // 0x14e2b4: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14e2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14e2b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e2bc: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14E2BCu;
    SET_GPR_U32(ctx, 31, 0x14E2C4u);
    ctx->pc = 0x14E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E2BCu;
    // 0x14e2c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14E2BCu, 0x14E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E2C4u;
label_14e2c4:
    // 0x14e2c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14e2c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14e2c8: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14e2c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e2cc: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E2CCu;
    {
        const bool branch_taken_0x14e2cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E2CCu;
        // 0x14e2d0: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e2cc) {
            ctx->pc = 0x14E2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e2a8;
        }
    }
    ctx->pc = 0x14E2D4u;
    // 0x14e2d4: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x14E2D4u;
    {
        const bool branch_taken_0x14e2d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E2D4u;
        // 0x14e2d8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e2d4) {
            ctx->pc = 0x14E378u;
            goto label_14e378;
        }
    }
    ctx->pc = 0x14E2DCu;
    // 0x14e2dc: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14e2dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14e2e0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e2e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e2e4: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14e2e8: 0x25ee033c  addiu       $t6, $t7, 0x33C
    ctx->pc = 0x14e2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14e2ec:
    // 0x14e2ec: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e2f0: 0x11f3001f  beq         $t7, $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x14E2F0u;
    {
        const bool branch_taken_0x14e2f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x14E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E2F0u;
        // 0x14e2f4: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e2f0) {
            ctx->pc = 0x14E370u;
            goto label_14e370;
        }
    }
    ctx->pc = 0x14E2F8u;
    // 0x14e2f8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14e2f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14e2fc: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14e2fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e300: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14E300u;
    {
        const bool branch_taken_0x14e300 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E300u;
        // 0x14e304: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e300) {
            ctx->pc = 0x14E2ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e2ec;
        }
    }
    ctx->pc = 0x14E308u;
    // 0x14e308: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14e308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e30c:
    // 0x14e30c: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x14e30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x14e310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e314: 0xc054542  jal         func_151508
    ctx->pc = 0x14E314u;
    SET_GPR_U32(ctx, 31, 0x14E31Cu);
    ctx->pc = 0x14E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E314u;
    // 0x14e318: 0xb72821  addu        $a1, $a1, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151508u, 0x14E314u, 0x14E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E31Cu;
label_14e31c:
    // 0x14e31c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x14e31cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e320: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e324: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14e324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e328: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x14e328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e32c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x14e32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e330: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x14e330u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14e334:
    // 0x14e334: 0xc054618  jal         func_151860
    ctx->pc = 0x14E334u;
    SET_GPR_U32(ctx, 31, 0x14E33Cu);
    ctx->pc = 0x151860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151860u, 0x14E334u, 0x14E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E33Cu;
label_14e33c:
    // 0x14e33c: 0xdfb00200  ld          $s0, 0x200($sp)
    ctx->pc = 0x14e33cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x14e340: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e344: 0xdfb10208  ld          $s1, 0x208($sp)
    ctx->pc = 0x14e344u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x14e348: 0xdfb20210  ld          $s2, 0x210($sp)
    ctx->pc = 0x14e348u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x14e34c: 0xdfb30218  ld          $s3, 0x218($sp)
    ctx->pc = 0x14e34cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x14e350: 0xdfb40220  ld          $s4, 0x220($sp)
    ctx->pc = 0x14e350u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x14e354: 0xdfb50228  ld          $s5, 0x228($sp)
    ctx->pc = 0x14e354u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x14e358: 0xdfb60230  ld          $s6, 0x230($sp)
    ctx->pc = 0x14e358u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x14e35c: 0xdfb70238  ld          $s7, 0x238($sp)
    ctx->pc = 0x14e35cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x14e360: 0xdfbe0240  ld          $fp, 0x240($sp)
    ctx->pc = 0x14e360u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x14e364: 0xdfbf0248  ld          $ra, 0x248($sp)
    ctx->pc = 0x14e364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x14e368: 0x3e00008  jr          $ra
    ctx->pc = 0x14E368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E368u;
        // 0x14e36c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E370u;
label_14e370:
    // 0x14e370: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x14E370u;
    {
        const bool branch_taken_0x14e370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E370u;
        // 0x14e374: 0x8c900010  lw          $s0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e370) {
            ctx->pc = 0x14E30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e30c;
        }
    }
    ctx->pc = 0x14E378u;
label_14e378:
    // 0x14e378: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14e378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e37c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x14e37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e380: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x14e380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e384: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x14e384u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e388: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14e388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e38c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x14E38Cu;
    {
        const bool branch_taken_0x14e38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E38Cu;
        // 0x14e390: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e38c) {
            ctx->pc = 0x14E334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e334;
        }
    }
    ctx->pc = 0x14E394u;
    // 0x14e394: 0x0  nop
    ctx->pc = 0x14e394u;
    // NOP
    ctx->pc = 0x14e398u;
}
