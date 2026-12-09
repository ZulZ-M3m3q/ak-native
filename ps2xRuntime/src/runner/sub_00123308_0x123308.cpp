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

// Function: sub_00123308
// Address: 0x123308 - 0x1234c0
void sub_00123308_0x123308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123308_0x123308");
#endif

    switch (ctx->pc) {
        case 0x123364u: goto label_123364;
        case 0x123380u: goto label_123380;
        case 0x123398u: goto label_123398;
        case 0x1233a8u: goto label_1233a8;
        case 0x1233b4u: goto label_1233b4;
        case 0x1233c8u: goto label_1233c8;
        case 0x1233e8u: goto label_1233e8;
        case 0x1233f8u: goto label_1233f8;
        case 0x123404u: goto label_123404;
        case 0x123418u: goto label_123418;
        case 0x123450u: goto label_123450;
        case 0x12345cu: goto label_12345c;
        default: break;
    }

    ctx->pc = 0x123308u;

    // 0x123308: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x123308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12330c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12330cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123310: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x123310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x123314: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x123314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x123318: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x123318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x12331c: 0x59080  sll         $s2, $a1, 2
    ctx->pc = 0x12331cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x123320: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x123320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x123324: 0x2446821  addu        $t5, $s2, $a0
    ctx->pc = 0x123324u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x123328: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x123328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x12332c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x12332cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123330: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x123330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x123334: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x123334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x123338: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x123338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x12333c: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x12333cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x123340: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x123340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x123344: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x123344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x123348: 0x11cf0051  beq         $t6, $t7, . + 4 + (0x51 << 2)
    ctx->pc = 0x123348u;
    {
        const bool branch_taken_0x123348 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x12334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123348u;
        // 0x12334c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123348) {
            ctx->pc = 0x123490u;
            goto label_123490;
        }
    }
    ctx->pc = 0x123350u;
    // 0x123350: 0x8daf001c  lw          $t7, 0x1C($t5)
    ctx->pc = 0x123350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x123354: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x123354u;
    {
        const bool branch_taken_0x123354 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123354u;
        // 0x123358: 0x1a0982d  daddu       $s3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123354) {
            ctx->pc = 0x12339Cu;
            goto label_12339c;
        }
    }
    ctx->pc = 0x12335Cu;
    // 0x12335c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12335cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123360: 0x8e6e001c  lw          $t6, 0x1C($s3)
    ctx->pc = 0x123360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_123364:
    // 0x123364: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x123364u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x123368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x123368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12336c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x12336cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x123370: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x123370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x123374: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x123374u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x123378: 0xc065a6a  jal         func_1969A8
    ctx->pc = 0x123378u;
    SET_GPR_U32(ctx, 31, 0x123380u);
    ctx->pc = 0x12337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123378u;
    // 0x12337c: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969A8u, 0x123378u, 0x123380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123380u;
label_123380:
    // 0x123380: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x123380u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x123384: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x123384u;
    {
        const bool branch_taken_0x123384 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x123384) {
            ctx->pc = 0x123388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123384u;
            // 0x123388: 0x8e6e001c  lw          $t6, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123364;
        }
    }
    ctx->pc = 0x12338Cu;
    // 0x12338c: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x12338cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x123390: 0xc0598dc  jal         func_166370
    ctx->pc = 0x123390u;
    SET_GPR_U32(ctx, 31, 0x123398u);
    ctx->pc = 0x123394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123390u;
    // 0x123394: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x123390u, 0x123398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123398u;
label_123398:
    // 0x123398: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x123398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_12339c:
    // 0x12339c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x12339cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1233a0: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1233A0u;
    SET_GPR_U32(ctx, 31, 0x1233A8u);
    ctx->pc = 0x1233A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233A0u;
    // 0x1233a4: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1233A0u, 0x1233A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233A8u;
label_1233a8:
    // 0x1233a8: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x1233a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1233ac: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x1233ACu;
    SET_GPR_U32(ctx, 31, 0x1233B4u);
    ctx->pc = 0x1233B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233ACu;
    // 0x1233b0: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x1233ACu, 0x1233B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233B4u;
label_1233b4:
    // 0x1233b4: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1233b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1233b8: 0x15f70004  bne         $t7, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1233B8u;
    {
        const bool branch_taken_0x1233b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 23));
        ctx->pc = 0x1233BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233B8u;
        // 0x1233bc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233b8) {
            ctx->pc = 0x1233CCu;
            goto label_1233cc;
        }
    }
    ctx->pc = 0x1233C0u;
    // 0x1233c0: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x1233C0u;
    SET_GPR_U32(ctx, 31, 0x1233C8u);
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x1233C0u, 0x1233C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233C8u;
label_1233c8:
    // 0x1233c8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1233c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_1233cc:
    // 0x1233cc: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x1233ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1233d0: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x1233d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1233d4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1233d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1233d8: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1233d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1233dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1233dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1233e0: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x1233E0u;
    SET_GPR_U32(ctx, 31, 0x1233E8u);
    ctx->pc = 0x1233E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233E0u;
    // 0x1233e4: 0x2633002c  addiu       $s3, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x1233E0u, 0x1233E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233E8u;
label_1233e8:
    // 0x1233e8: 0x3c1e0038  lui         $fp, 0x38
    ctx->pc = 0x1233e8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)56 << 16));
    // 0x1233ec: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1233ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1233f0: 0xc04340e  jal         func_10D038
    ctx->pc = 0x1233F0u;
    SET_GPR_U32(ctx, 31, 0x1233F8u);
    ctx->pc = 0x1233F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233F0u;
    // 0x1233f4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x1233F0u, 0x1233F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233F8u;
label_1233f8:
    // 0x1233f8: 0xae170010  sw          $s7, 0x10($s0)
    ctx->pc = 0x1233f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 23));
    // 0x1233fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1233fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x123400: 0x25f07ee0  addiu       $s0, $t7, 0x7EE0
    ctx->pc = 0x123400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 32480));
label_123404:
    // 0x123404: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x123404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123408: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x123408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12340c: 0x27c5a220  addiu       $a1, $fp, -0x5DE0
    ctx->pc = 0x12340cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943264));
    // 0x123410: 0xc08040e  jal         func_201038
    ctx->pc = 0x123410u;
    SET_GPR_U32(ctx, 31, 0x123418u);
    ctx->pc = 0x123414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123410u;
    // 0x123414: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x123410u, 0x123418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123418u;
label_123418:
    // 0x123418: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x123418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x12341c: 0x8e8e001c  lw          $t6, 0x1C($s4)
    ctx->pc = 0x12341cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x123420: 0x1278c0  sll         $t7, $s2, 3
    ctx->pc = 0x123420u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x123424: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x123424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x123428: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x123428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12342c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x12342cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x123430: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x123430u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x123434: 0x8e2d0028  lw          $t5, 0x28($s1)
    ctx->pc = 0x123434u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x123438: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x123438u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x12343c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x12343cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x123440: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x123440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x123444: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x123444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x123448: 0xc065a58  jal         func_196960
    ctx->pc = 0x123448u;
    SET_GPR_U32(ctx, 31, 0x123450u);
    ctx->pc = 0x12344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123448u;
    // 0x12344c: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x123448u, 0x123450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123450u;
label_123450:
    // 0x123450: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x123450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123454: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x123454u;
    SET_GPR_U32(ctx, 31, 0x12345Cu);
    ctx->pc = 0x123458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123454u;
    // 0x123458: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x123454u, 0x12345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12345Cu;
label_12345c:
    // 0x12345c: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x12345cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x123460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x123460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x123464: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x123464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x123468: 0x2a4c0003  slti        $t4, $s2, 0x3
    ctx->pc = 0x123468u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12346c: 0x8ecd014c  lw          $t5, 0x14C($s6)
    ctx->pc = 0x12346cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 332)));
    // 0x123470: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x123470u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x123474: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x123474u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123478: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x123478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x12347c: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x12347cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    // 0x123480: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x123480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x123484: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x123484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x123488: 0x1580ffde  bnez        $t4, . + 4 + (-0x22 << 2)
    ctx->pc = 0x123488u;
    {
        const bool branch_taken_0x123488 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x12348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123488u;
        // 0x12348c: 0xae2f0028  sw          $t7, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123488) {
            ctx->pc = 0x123404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123404;
        }
    }
    ctx->pc = 0x123490u;
label_123490:
    // 0x123490: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x123490u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123494: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x123494u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x123498: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x123498u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12349c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x12349cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1234a0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1234a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1234a4: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1234a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1234a8: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1234a8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1234ac: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1234acu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1234b0: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1234b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1234b4: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1234b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1234b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1234B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1234BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1234B8u;
        // 0x1234bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1234B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1234C0u;
}
