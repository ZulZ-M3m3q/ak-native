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

// Function: sub_00250600
// Address: 0x250600 - 0x250760
void sub_00250600_0x250600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250600_0x250600");
#endif

    switch (ctx->pc) {
        case 0x250634u: goto label_250634;
        case 0x250650u: goto label_250650;
        case 0x250658u: goto label_250658;
        case 0x250674u: goto label_250674;
        case 0x25067cu: goto label_25067c;
        case 0x2506a4u: goto label_2506a4;
        case 0x2506c0u: goto label_2506c0;
        case 0x2506e0u: goto label_2506e0;
        case 0x2506e8u: goto label_2506e8;
        case 0x2506fcu: goto label_2506fc;
        case 0x250718u: goto label_250718;
        case 0x250730u: goto label_250730;
        case 0x250748u: goto label_250748;
        case 0x250750u: goto label_250750;
        case 0x25075cu: goto label_25075c;
        default: break;
    }

    ctx->pc = 0x250600u;

    // 0x250600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x250604: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x250604u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x250608: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x250608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25060c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25060cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x250610: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x250610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x250614: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x250614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x250618: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x250618u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x25061c: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x25061cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x250620: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x250620u;
    {
        const bool branch_taken_0x250620 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x250624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250620u;
        // 0x250624: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250620) {
            ctx->pc = 0x250634u;
            goto label_250634;
        }
    }
    ctx->pc = 0x250628u;
    // 0x250628: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x250628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25062c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x25062Cu;
    SET_GPR_U32(ctx, 31, 0x250634u);
    ctx->pc = 0x250630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25062Cu;
    // 0x250630: 0x24843830  addiu       $a0, $a0, 0x3830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x25062Cu, 0x250634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250634u;
label_250634:
    // 0x250634: 0x260e001d  addiu       $t6, $s0, 0x1D
    ctx->pc = 0x250634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 29));
    // 0x250638: 0x2dcf1001  sltiu       $t7, $t6, 0x1001
    ctx->pc = 0x250638u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x25063c: 0x15e00036  bnez        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x25063Cu;
    {
        const bool branch_taken_0x25063c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x250640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25063Cu;
        // 0x250640: 0x2604000d  addiu       $a0, $s0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25063c) {
            ctx->pc = 0x250718u;
            goto label_250718;
        }
    }
    ctx->pc = 0x250644u;
    // 0x250644: 0x31cf0fff  andi        $t7, $t6, 0xFFF
    ctx->pc = 0x250644u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4095);
    // 0x250648: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x250648u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x25064c: 0x31ef0fff  andi        $t7, $t7, 0xFFF
    ctx->pc = 0x25064cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4095);
label_250650:
    // 0x250650: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x250650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x250654: 0x2604000d  addiu       $a0, $s0, 0xD
    ctx->pc = 0x250654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
label_250658:
    // 0x250658: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x250658u;
    {
        const bool branch_taken_0x250658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250658u;
        // 0x25065c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250658) {
            ctx->pc = 0x25067Cu;
            goto label_25067c;
        }
    }
    ctx->pc = 0x250660u;
    // 0x250660: 0x2c8f0081  sltiu       $t7, $a0, 0x81
    ctx->pc = 0x250660u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x250664: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x250664u;
    {
        const bool branch_taken_0x250664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x250668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250664u;
        // 0x250668: 0x2491000f  addiu       $s1, $a0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250664) {
            ctx->pc = 0x2506A4u;
            goto label_2506a4;
        }
    }
    ctx->pc = 0x25066Cu;
    // 0x25066c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x25066Cu;
    SET_GPR_U32(ctx, 31, 0x250674u);
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x25066Cu, 0x250674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250674u;
label_250674:
    // 0x250674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x250674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250678: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x250678u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25067c:
    // 0x25067c: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x25067cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x250680: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x250680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250684: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x250684u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x250688: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x250688u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x25068c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25068cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250690: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x250690u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x250694: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x250694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250698: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x250698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25069c: 0x3e00008  jr          $ra
    ctx->pc = 0x25069Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2506A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25069Cu;
        // 0x2506a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25069Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2506A4u;
label_2506a4:
    // 0x2506a4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x2506a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x2506a8: 0x117102  srl         $t6, $s1, 4
    ctx->pc = 0x2506a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
    // 0x2506ac: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x2506acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x2506b0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x2506b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x2506b4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x2506b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x2506b8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2506B8u;
    SET_GPR_U32(ctx, 31, 0x2506C0u);
    ctx->pc = 0x2506BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2506B8u;
    // 0x2506bc: 0x1cf9021  addu        $s2, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2506B8u, 0x2506C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506C0u;
label_2506c0:
    // 0x2506c0: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x2506c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x2506c4: 0xade298c8  sw          $v0, -0x6738($t7)
    ctx->pc = 0x2506c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4498C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4498C8u, _value); } while (0);
    // 0x2506c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2506c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2506cc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2506CCu;
    {
        const bool branch_taken_0x2506cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2506cc) {
            ctx->pc = 0x2506D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2506CCu;
            // 0x2506d0: 0x8c4f0000  lw          $t7, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250708u;
            goto label_250708;
        }
    }
    ctx->pc = 0x2506D4u;
    // 0x2506d4: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x2506d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2506d8: 0xc09b37a  jal         func_26CDE8
    ctx->pc = 0x2506D8u;
    SET_GPR_U32(ctx, 31, 0x2506E0u);
    ctx->pc = 0x2506DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2506D8u;
    // 0x2506dc: 0x2242024  and         $a0, $s1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CDE8u, 0x2506D8u, 0x2506E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506E0u;
label_2506e0:
    // 0x2506e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2506e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2506e4: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x2506e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
label_2506e8:
    // 0x2506e8: 0x8dee98c8  lw          $t6, -0x6738($t7)
    ctx->pc = 0x2506e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940872)));
    // 0x2506ec: 0x51c0ffe3  beql        $t6, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2506ECu;
    {
        const bool branch_taken_0x2506ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2506ec) {
            ctx->pc = 0x2506F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2506ECu;
            // 0x2506f0: 0x220782d  daddu       $t7, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25067Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25067c;
        }
    }
    ctx->pc = 0x2506F4u;
    // 0x2506f4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2506F4u;
    SET_GPR_U32(ctx, 31, 0x2506FCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2506F4u, 0x2506FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506FCu;
label_2506fc:
    // 0x2506fc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2506FCu;
    {
        const bool branch_taken_0x2506fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506FCu;
        // 0x250700: 0x220782d  daddu       $t7, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2506fc) {
            ctx->pc = 0x25067Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25067c;
        }
    }
    ctx->pc = 0x250704u;
    // 0x250704: 0x0  nop
    ctx->pc = 0x250704u;
    // NOP
label_250708:
    // 0x250708: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x250708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25070c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25070cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x250710: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x250710u;
    {
        const bool branch_taken_0x250710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250710u;
        // 0x250714: 0x3c0f0045  lui         $t7, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250710) {
            ctx->pc = 0x2506E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2506e8;
        }
    }
    ctx->pc = 0x250718u;
label_250718:
    // 0x250718: 0x2c8f0081  sltiu       $t7, $a0, 0x81
    ctx->pc = 0x250718u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x25071c: 0x15e0ffce  bnez        $t7, . + 4 + (-0x32 << 2)
    ctx->pc = 0x25071Cu;
    {
        const bool branch_taken_0x25071c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x250720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25071Cu;
        // 0x250720: 0x31cf007f  andi        $t7, $t6, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25071c) {
            ctx->pc = 0x250658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250658;
        }
    }
    ctx->pc = 0x250724u;
    // 0x250724: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x250724u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x250728: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x250728u;
    {
        const bool branch_taken_0x250728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250728u;
        // 0x25072c: 0x31ef007f  andi        $t7, $t7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x250728) {
            ctx->pc = 0x250650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250650;
        }
    }
    ctx->pc = 0x250730u;
label_250730:
    // 0x250730: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x250730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x250734: 0x8dee98c8  lw          $t6, -0x6738($t7)
    ctx->pc = 0x250734u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4498C8u));
    // 0x250738: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x250738u;
    {
        const bool branch_taken_0x250738 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250738u;
        // 0x25073c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250738) {
            ctx->pc = 0x250754u;
            goto label_250754;
        }
    }
    ctx->pc = 0x250740u;
    // 0x250740: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x250740u;
    SET_GPR_U32(ctx, 31, 0x250748u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x250740u, 0x250748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250748u;
label_250748:
    // 0x250748: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250748u;
    {
        const bool branch_taken_0x250748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250748) {
            ctx->pc = 0x250754u;
            goto label_250754;
        }
    }
    ctx->pc = 0x250750u;
label_250750:
    // 0x250750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_250754:
    // 0x250754: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x250754u;
    SET_GPR_U32(ctx, 31, 0x25075Cu);
    ctx->pc = 0x250758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250754u;
    // 0x250758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x250754u, 0x25075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25075Cu;
label_25075c:
    // 0x25075c: 0x0  nop
    ctx->pc = 0x25075cu;
    // NOP
    ctx->pc = 0x250760u;
}
