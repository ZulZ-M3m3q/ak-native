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

// Function: sub_001B75B0
// Address: 0x1b75b0 - 0x1b7638
void sub_001B75B0_0x1b75b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B75B0_0x1b75b0");
#endif

    switch (ctx->pc) {
        case 0x1b75b0u: goto label_1b75b0;
        case 0x1b75b4u: goto label_1b75b4;
        case 0x1b75b8u: goto label_1b75b8;
        case 0x1b75bcu: goto label_1b75bc;
        case 0x1b75c0u: goto label_1b75c0;
        case 0x1b75c4u: goto label_1b75c4;
        case 0x1b75c8u: goto label_1b75c8;
        case 0x1b75ccu: goto label_1b75cc;
        case 0x1b75d0u: goto label_1b75d0;
        case 0x1b75d4u: goto label_1b75d4;
        case 0x1b75d8u: goto label_1b75d8;
        case 0x1b75dcu: goto label_1b75dc;
        case 0x1b75e0u: goto label_1b75e0;
        case 0x1b75e4u: goto label_1b75e4;
        case 0x1b75e8u: goto label_1b75e8;
        case 0x1b75ecu: goto label_1b75ec;
        case 0x1b75f0u: goto label_1b75f0;
        case 0x1b75f4u: goto label_1b75f4;
        case 0x1b75f8u: goto label_1b75f8;
        case 0x1b75fcu: goto label_1b75fc;
        case 0x1b7600u: goto label_1b7600;
        case 0x1b7604u: goto label_1b7604;
        case 0x1b7608u: goto label_1b7608;
        case 0x1b760cu: goto label_1b760c;
        case 0x1b7610u: goto label_1b7610;
        case 0x1b7614u: goto label_1b7614;
        case 0x1b7618u: goto label_1b7618;
        case 0x1b761cu: goto label_1b761c;
        case 0x1b7620u: goto label_1b7620;
        case 0x1b7624u: goto label_1b7624;
        case 0x1b7628u: goto label_1b7628;
        case 0x1b762cu: goto label_1b762c;
        case 0x1b7630u: goto label_1b7630;
        case 0x1b7634u: goto label_1b7634;
        default: break;
    }

    ctx->pc = 0x1b75b0u;

label_1b75b0:
    // 0x1b75b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b75b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b75b4:
    // 0x1b75b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b75b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b75b8:
    // 0x1b75b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b75b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b75bc:
    // 0x1b75bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b75bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b75c0:
    // 0x1b75c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b75c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b75c4:
    // 0x1b75c4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b75c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b75c8:
    // 0x1b75c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b75c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b75cc:
    // 0x1b75cc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b75ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b75d0:
    // 0x1b75d0: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1b75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1b75d4:
    // 0x1b75d4: 0x40f809  jalr        $v0
label_1b75d8:
    if (ctx->pc == 0x1B75D8u) {
        ctx->pc = 0x1B75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75D4u;
        // 0x1b75d8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B75DCu;
        goto label_1b75dc;
    }
    ctx->pc = 0x1B75D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B75DCu);
        ctx->pc = 0x1B75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75D4u;
        // 0x1b75d8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B75D4u, 0x1B75DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B75DCu;
label_1b75dc:
    // 0x1b75dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b75dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b75e0:
    // 0x1b75e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1b75e4:
    if (ctx->pc == 0x1B75E4u) {
        ctx->pc = 0x1B75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75E0u;
        // 0x1b75e4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B75E8u;
        goto label_1b75e8;
    }
    ctx->pc = 0x1B75E0u;
    {
        const bool branch_taken_0x1b75e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75E0u;
        // 0x1b75e4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75e0) {
            ctx->pc = 0x1B7618u;
            goto label_1b7618;
        }
    }
    ctx->pc = 0x1B75E8u;
label_1b75e8:
    // 0x1b75e8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b75e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b75ec:
    // 0x1b75ec: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x1b75ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b75f0:
    // 0x1b75f0: 0x9625000a  lhu         $a1, 0xA($s1)
    ctx->pc = 0x1b75f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1b75f4:
    // 0x1b75f4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x1b75f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_1b75f8:
    // 0x1b75f8: 0x2463006  srlv        $a2, $a2, $s2
    ctx->pc = 0x1b75f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
label_1b75fc:
    // 0x1b75fc: 0x1e0f809  jalr        $t7
label_1b7600:
    if (ctx->pc == 0x1B7600u) {
        ctx->pc = 0x1B7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75FCu;
        // 0x1b7600: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7604u;
        goto label_1b7604;
    }
    ctx->pc = 0x1B75FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B7604u);
        ctx->pc = 0x1B7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75FCu;
        // 0x1b7600: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B75FCu, 0x1B7604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B7604u;
label_1b7604:
    // 0x1b7604: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b7604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7608:
    // 0x1b7608: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1b7608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1b760c:
    // 0x1b760c: 0x1e0f809  jalr        $t7
label_1b7610:
    if (ctx->pc == 0x1B7610u) {
        ctx->pc = 0x1B7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B760Cu;
        // 0x1b7610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7614u;
        goto label_1b7614;
    }
    ctx->pc = 0x1B760Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B7614u);
        ctx->pc = 0x1B7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B760Cu;
        // 0x1b7610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B760Cu, 0x1B7614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B7614u;
label_1b7614:
    // 0x1b7614: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b7614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7618:
    // 0x1b7618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b761c:
    // 0x1b761c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b761cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b7620:
    // 0x1b7620: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7620u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b7624:
    // 0x1b7624: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b7624u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b7628:
    // 0x1b7628: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b7628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b762c:
    // 0x1b762c: 0x3e00008  jr          $ra
label_1b7630:
    if (ctx->pc == 0x1B7630u) {
        ctx->pc = 0x1B7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B762Cu;
        // 0x1b7630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7634u;
        goto label_1b7634;
    }
    ctx->pc = 0x1B762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B762Cu;
        // 0x1b7630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7634u;
label_1b7634:
    // 0x1b7634: 0x0  nop
    ctx->pc = 0x1b7634u;
    // NOP
    ctx->pc = 0x1b7638u;
}
