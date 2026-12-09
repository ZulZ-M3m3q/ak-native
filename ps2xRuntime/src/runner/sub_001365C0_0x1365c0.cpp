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

// Function: sub_001365C0
// Address: 0x1365c0 - 0x1366a8
void sub_001365C0_0x1365c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001365C0_0x1365c0");
#endif

    switch (ctx->pc) {
        case 0x13662cu: goto label_13662c;
        case 0x136648u: goto label_136648;
        case 0x13666cu: goto label_13666c;
        case 0x136674u: goto label_136674;
        default: break;
    }

    ctx->pc = 0x1365c0u;

    // 0x1365c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1365c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1365c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1365c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1365c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1365c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1365cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1365ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1365d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1365d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1365d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1365d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1365d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1365d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1365dc: 0x8c8f1a1c  lw          $t7, 0x1A1C($a0)
    ctx->pc = 0x1365dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6684)));
    // 0x1365e0: 0x8c8e1a20  lw          $t6, 0x1A20($a0)
    ctx->pc = 0x1365e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6688)));
    // 0x1365e4: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1365e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1365e8: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1365E8u;
    {
        const bool branch_taken_0x1365e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1365ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365E8u;
        // 0x1365ec: 0xac8f1a1c  sw          $t7, 0x1A1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6684), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1365e8) {
            ctx->pc = 0x136614u;
            goto label_136614;
        }
    }
    ctx->pc = 0x1365F0u;
    // 0x1365f0: 0x8c8e1a2c  lw          $t6, 0x1A2C($a0)
    ctx->pc = 0x1365f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6700)));
    // 0x1365f4: 0x3c0f001e  lui         $t7, 0x1E
    ctx->pc = 0x1365f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)30 << 16));
    // 0x1365f8: 0x35ef8480  ori         $t7, $t7, 0x8480
    ctx->pc = 0x1365f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)33920);
    // 0x1365fc: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1365fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x136600: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x136600u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x136604: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x136604u;
    {
        const bool branch_taken_0x136604 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x136608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136604u;
        // 0x136608: 0xac8e1a2c  sw          $t6, 0x1A2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6700), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136604) {
            ctx->pc = 0x136614u;
            goto label_136614;
        }
    }
    ctx->pc = 0x13660Cu;
    // 0x13660c: 0xac801a2c  sw          $zero, 0x1A2C($a0)
    ctx->pc = 0x13660cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6700), GPR_U32(ctx, 0));
    // 0x136610: 0xac801a20  sw          $zero, 0x1A20($a0)
    ctx->pc = 0x136610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6688), GPR_U32(ctx, 0));
label_136614:
    // 0x136614: 0x8e0f1a24  lw          $t7, 0x1A24($s0)
    ctx->pc = 0x136614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6692)));
    // 0x136618: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x136618u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13661c: 0x15f20005  bne         $t7, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x13661Cu;
    {
        const bool branch_taken_0x13661c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        ctx->pc = 0x136620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13661Cu;
        // 0x136620: 0x25effffd  addiu       $t7, $t7, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13661c) {
            ctx->pc = 0x136634u;
            goto label_136634;
        }
    }
    ctx->pc = 0x136624u;
    // 0x136624: 0xc04ce0a  jal         func_133828
    ctx->pc = 0x136624u;
    SET_GPR_U32(ctx, 31, 0x13662Cu);
    ctx->pc = 0x136628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136624u;
    // 0x136628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133828u, 0x136624u, 0x13662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13662Cu;
label_13662c:
    // 0x13662c: 0x8e0f1a24  lw          $t7, 0x1A24($s0)
    ctx->pc = 0x13662cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6692)));
    // 0x136630: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x136630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
label_136634:
    // 0x136634: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x136634u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x136638: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x136638u;
    {
        const bool branch_taken_0x136638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x136638) {
            ctx->pc = 0x13663Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136638u;
            // 0x13663c: 0x8e0f1a28  lw          $t7, 0x1A28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6696)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136654u;
            goto label_136654;
        }
    }
    ctx->pc = 0x136640u;
    // 0x136640: 0xc058231  jal         func_1608C4
    ctx->pc = 0x136640u;
    SET_GPR_U32(ctx, 31, 0x136648u);
    ctx->pc = 0x1608C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608C4u, 0x136640u, 0x136648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136648u;
label_136648:
    // 0x136648: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x136648u;
    {
        const bool branch_taken_0x136648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136648) {
            ctx->pc = 0x13664Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136648u;
            // 0x13664c: 0xae121a24  sw          $s2, 0x1A24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 6692), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136650u;
            goto label_136650;
        }
    }
    ctx->pc = 0x136650u;
label_136650:
    // 0x136650: 0x8e0f1a28  lw          $t7, 0x1A28($s0)
    ctx->pc = 0x136650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6696)));
label_136654:
    // 0x136654: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x136654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x136658: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x136658u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x13665c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x13665Cu;
    {
        const bool branch_taken_0x13665c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x136660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13665Cu;
        // 0x136660: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13665c) {
            ctx->pc = 0x136688u;
            goto label_136688;
        }
    }
    ctx->pc = 0x136664u;
    // 0x136664: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136664u;
    SET_GPR_U32(ctx, 31, 0x13666Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136664u, 0x13666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13666Cu;
label_13666c:
    // 0x13666c: 0xc040dca  jal         func_103728
    ctx->pc = 0x13666Cu;
    SET_GPR_U32(ctx, 31, 0x136674u);
    ctx->pc = 0x136670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13666Cu;
    // 0x136670: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103728u, 0x13666Cu, 0x136674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136674u;
label_136674:
    // 0x136674: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x136674u;
    {
        const bool branch_taken_0x136674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136674u;
        // 0x136678: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136674) {
            ctx->pc = 0x136680u;
            goto label_136680;
        }
    }
    ctx->pc = 0x13667Cu;
    // 0x13667c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13667cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136680:
    // 0x136680: 0xae0f1a28  sw          $t7, 0x1A28($s0)
    ctx->pc = 0x136680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6696), GPR_U32(ctx, 15));
    // 0x136684: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x136684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_136688:
    // 0x136688: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x136688u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13668c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13668cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136694: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x136694u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x136698: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x136698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13669c: 0x804de08  j           func_137820
    ctx->pc = 0x13669Cu;
    ctx->pc = 0x1366A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13669Cu;
    // 0x1366a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137820u;
    sub_00137820_0x137820(rdram, ctx, runtime); return;
    ctx->pc = 0x1366A4u;
    // 0x1366a4: 0x0  nop
    ctx->pc = 0x1366a4u;
    // NOP
    ctx->pc = 0x1366a8u;
}
