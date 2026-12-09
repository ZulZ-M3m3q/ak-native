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

// Function: sub_001996B8
// Address: 0x1996b8 - 0x199870
void sub_001996B8_0x1996b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001996B8_0x1996b8");
#endif

    switch (ctx->pc) {
        case 0x1996b8u: goto label_1996b8;
        case 0x1996bcu: goto label_1996bc;
        case 0x1996c0u: goto label_1996c0;
        case 0x1996c4u: goto label_1996c4;
        case 0x1996c8u: goto label_1996c8;
        case 0x1996ccu: goto label_1996cc;
        case 0x1996d0u: goto label_1996d0;
        case 0x1996d4u: goto label_1996d4;
        case 0x1996d8u: goto label_1996d8;
        case 0x1996dcu: goto label_1996dc;
        case 0x1996e0u: goto label_1996e0;
        case 0x1996e4u: goto label_1996e4;
        case 0x1996e8u: goto label_1996e8;
        case 0x1996ecu: goto label_1996ec;
        case 0x1996f0u: goto label_1996f0;
        case 0x1996f4u: goto label_1996f4;
        case 0x1996f8u: goto label_1996f8;
        case 0x1996fcu: goto label_1996fc;
        case 0x199700u: goto label_199700;
        case 0x199704u: goto label_199704;
        case 0x199708u: goto label_199708;
        case 0x19970cu: goto label_19970c;
        case 0x199710u: goto label_199710;
        case 0x199714u: goto label_199714;
        case 0x199718u: goto label_199718;
        case 0x19971cu: goto label_19971c;
        case 0x199720u: goto label_199720;
        case 0x199724u: goto label_199724;
        case 0x199728u: goto label_199728;
        case 0x19972cu: goto label_19972c;
        case 0x199730u: goto label_199730;
        case 0x199734u: goto label_199734;
        case 0x199738u: goto label_199738;
        case 0x19973cu: goto label_19973c;
        case 0x199740u: goto label_199740;
        case 0x199744u: goto label_199744;
        case 0x199748u: goto label_199748;
        case 0x19974cu: goto label_19974c;
        case 0x199750u: goto label_199750;
        case 0x199754u: goto label_199754;
        case 0x199758u: goto label_199758;
        case 0x19975cu: goto label_19975c;
        case 0x199760u: goto label_199760;
        case 0x199764u: goto label_199764;
        case 0x199768u: goto label_199768;
        case 0x19976cu: goto label_19976c;
        case 0x199770u: goto label_199770;
        case 0x199774u: goto label_199774;
        case 0x199778u: goto label_199778;
        case 0x19977cu: goto label_19977c;
        case 0x199780u: goto label_199780;
        case 0x199784u: goto label_199784;
        case 0x199788u: goto label_199788;
        case 0x19978cu: goto label_19978c;
        case 0x199790u: goto label_199790;
        case 0x199794u: goto label_199794;
        case 0x199798u: goto label_199798;
        case 0x19979cu: goto label_19979c;
        case 0x1997a0u: goto label_1997a0;
        case 0x1997a4u: goto label_1997a4;
        case 0x1997a8u: goto label_1997a8;
        case 0x1997acu: goto label_1997ac;
        case 0x1997b0u: goto label_1997b0;
        case 0x1997b4u: goto label_1997b4;
        case 0x1997b8u: goto label_1997b8;
        case 0x1997bcu: goto label_1997bc;
        case 0x1997c0u: goto label_1997c0;
        case 0x1997c4u: goto label_1997c4;
        case 0x1997c8u: goto label_1997c8;
        case 0x1997ccu: goto label_1997cc;
        case 0x1997d0u: goto label_1997d0;
        case 0x1997d4u: goto label_1997d4;
        case 0x1997d8u: goto label_1997d8;
        case 0x1997dcu: goto label_1997dc;
        case 0x1997e0u: goto label_1997e0;
        case 0x1997e4u: goto label_1997e4;
        case 0x1997e8u: goto label_1997e8;
        case 0x1997ecu: goto label_1997ec;
        case 0x1997f0u: goto label_1997f0;
        case 0x1997f4u: goto label_1997f4;
        case 0x1997f8u: goto label_1997f8;
        case 0x1997fcu: goto label_1997fc;
        case 0x199800u: goto label_199800;
        case 0x199804u: goto label_199804;
        case 0x199808u: goto label_199808;
        case 0x19980cu: goto label_19980c;
        case 0x199810u: goto label_199810;
        case 0x199814u: goto label_199814;
        case 0x199818u: goto label_199818;
        case 0x19981cu: goto label_19981c;
        case 0x199820u: goto label_199820;
        case 0x199824u: goto label_199824;
        case 0x199828u: goto label_199828;
        case 0x19982cu: goto label_19982c;
        case 0x199830u: goto label_199830;
        case 0x199834u: goto label_199834;
        case 0x199838u: goto label_199838;
        case 0x19983cu: goto label_19983c;
        case 0x199840u: goto label_199840;
        case 0x199844u: goto label_199844;
        case 0x199848u: goto label_199848;
        case 0x19984cu: goto label_19984c;
        case 0x199850u: goto label_199850;
        case 0x199854u: goto label_199854;
        case 0x199858u: goto label_199858;
        case 0x19985cu: goto label_19985c;
        case 0x199860u: goto label_199860;
        case 0x199864u: goto label_199864;
        case 0x199868u: goto label_199868;
        case 0x19986cu: goto label_19986c;
        default: break;
    }

    ctx->pc = 0x1996b8u;

label_1996b8:
    // 0x1996b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1996b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1996bc:
    // 0x1996bc: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1996bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1996c0:
    // 0x1996c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1996c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1996c4:
    // 0x1996c4: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x1996c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
label_1996c8:
    // 0x1996c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1996c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1996cc:
    // 0x1996cc: 0x8066848  j           func_19A120
label_1996d0:
    if (ctx->pc == 0x1996D0u) {
        ctx->pc = 0x1996D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996CCu;
        // 0x1996d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1996D4u;
        goto label_1996d4;
    }
    ctx->pc = 0x1996CCu;
    ctx->pc = 0x1996D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996CCu;
    // 0x1996d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A120u, 0x1996CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1996D4u;
label_1996d4:
    // 0x1996d4: 0x0  nop
    ctx->pc = 0x1996d4u;
    // NOP
label_1996d8:
    // 0x1996d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1996d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1996dc:
    // 0x1996dc: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1996dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1996e0:
    // 0x1996e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1996e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1996e4:
    // 0x1996e4: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x1996e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
label_1996e8:
    // 0x1996e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1996e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1996ec:
    // 0x1996ec: 0x8066868  j           func_19A1A0
label_1996f0:
    if (ctx->pc == 0x1996F0u) {
        ctx->pc = 0x1996F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996ECu;
        // 0x1996f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1996F4u;
        goto label_1996f4;
    }
    ctx->pc = 0x1996ECu;
    ctx->pc = 0x1996F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996ECu;
    // 0x1996f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A1A0u, 0x1996ECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1996F4u;
label_1996f4:
    // 0x1996f4: 0x0  nop
    ctx->pc = 0x1996f4u;
    // NOP
label_1996f8:
    // 0x1996f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1996f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1996fc:
    // 0x1996fc: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1996fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_199700:
    // 0x199700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199704:
    // 0x199704: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x199704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
label_199708:
    // 0x199708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19970c:
    // 0x19970c: 0x8066886  j           func_19A218
label_199710:
    if (ctx->pc == 0x199710u) {
        ctx->pc = 0x199710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19970Cu;
        // 0x199710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199714u;
        goto label_199714;
    }
    ctx->pc = 0x19970Cu;
    ctx->pc = 0x199710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19970Cu;
    // 0x199710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A218u, 0x19970Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199714u;
label_199714:
    // 0x199714: 0x0  nop
    ctx->pc = 0x199714u;
    // NOP
label_199718:
    // 0x199718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19971c:
    // 0x19971c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19971cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199720:
    // 0x199720: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_199724:
    // 0x199724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199728:
    // 0x199728: 0xc067fa2  jal         func_19FE88
label_19972c:
    if (ctx->pc == 0x19972Cu) {
        ctx->pc = 0x19972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199728u;
        // 0x19972c: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199730u;
        goto label_199730;
    }
    ctx->pc = 0x199728u;
    SET_GPR_U32(ctx, 31, 0x199730u);
    ctx->pc = 0x19972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199728u;
    // 0x19972c: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199728u, 0x199730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199730u;
label_199730:
    // 0x199730: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_199734:
    if (ctx->pc == 0x199734u) {
        ctx->pc = 0x199734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199730u;
        // 0x199734: 0x240e0040  addiu       $t6, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199738u;
        goto label_199738;
    }
    ctx->pc = 0x199730u;
    {
        const bool branch_taken_0x199730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199730u;
        // 0x199734: 0x240e0040  addiu       $t6, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199730) {
            ctx->pc = 0x19975Cu;
            goto label_19975c;
        }
    }
    ctx->pc = 0x199738u;
label_199738:
    // 0x199738: 0x8c4f0010  lw          $t7, 0x10($v0)
    ctx->pc = 0x199738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_19973c:
    // 0x19973c: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x19973cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_199740:
    // 0x199740: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x199740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_199744:
    // 0x199744: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_199748:
    if (ctx->pc == 0x199748u) {
        ctx->pc = 0x199748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199744u;
        // 0x199748: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19974Cu;
        goto label_19974c;
    }
    ctx->pc = 0x199744u;
    {
        const bool branch_taken_0x199744 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x199744) {
            ctx->pc = 0x199748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199744u;
            // 0x199748: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19974Cu;
            goto label_19974c;
        }
    }
    ctx->pc = 0x19974Cu;
label_19974c:
    // 0x19974c: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x19974cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_199750:
    // 0x199750: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x199750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_199754:
    // 0x199754: 0x1e0f809  jalr        $t7
label_199758:
    if (ctx->pc == 0x199758u) {
        ctx->pc = 0x199758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199754u;
        // 0x199758: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19975Cu;
        goto label_19975c;
    }
    ctx->pc = 0x199754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19975Cu);
        ctx->pc = 0x199758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199754u;
        // 0x199758: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199754u, 0x19975Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19975Cu;
label_19975c:
    // 0x19975c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19975cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199760:
    // 0x199760: 0x3e00008  jr          $ra
label_199764:
    if (ctx->pc == 0x199764u) {
        ctx->pc = 0x199764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199760u;
        // 0x199764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199768u;
        goto label_199768;
    }
    ctx->pc = 0x199760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199760u;
        // 0x199764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199768u;
label_199768:
    // 0x199768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19976c:
    // 0x19976c: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x19976cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_199770:
    // 0x199770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199774:
    // 0x199774: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x199774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_199778:
    // 0x199778: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x199778u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_19977c:
    // 0x19977c: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x19977cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_199780:
    // 0x199780: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_199784:
    if (ctx->pc == 0x199784u) {
        ctx->pc = 0x199784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199780u;
        // 0x199784: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199788u;
        goto label_199788;
    }
    ctx->pc = 0x199780u;
    {
        const bool branch_taken_0x199780 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x199780) {
            ctx->pc = 0x199784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199780u;
            // 0x199784: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199788u;
            goto label_199788;
        }
    }
    ctx->pc = 0x199788u;
label_199788:
    // 0x199788: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x199788u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_19978c:
    // 0x19978c: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x19978cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_199790:
    // 0x199790: 0x1e0f809  jalr        $t7
label_199794:
    if (ctx->pc == 0x199794u) {
        ctx->pc = 0x199794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199790u;
        // 0x199794: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199798u;
        goto label_199798;
    }
    ctx->pc = 0x199790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x199798u);
        ctx->pc = 0x199794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199790u;
        // 0x199794: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199790u, 0x199798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199798u;
label_199798:
    // 0x199798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19979c:
    // 0x19979c: 0x3e00008  jr          $ra
label_1997a0:
    if (ctx->pc == 0x1997A0u) {
        ctx->pc = 0x1997A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19979Cu;
        // 0x1997a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997A4u;
        goto label_1997a4;
    }
    ctx->pc = 0x19979Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1997A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19979Cu;
        // 0x1997a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19979Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1997A4u;
label_1997a4:
    // 0x1997a4: 0x0  nop
    ctx->pc = 0x1997a4u;
    // NOP
label_1997a8:
    // 0x1997a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1997a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1997ac:
    // 0x1997ac: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1997acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1997b0:
    // 0x1997b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1997b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1997b4:
    // 0x1997b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1997b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_1997b8:
    // 0x1997b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1997b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1997bc:
    // 0x1997bc: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1997bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
label_1997c0:
    // 0x1997c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1997c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1997c4:
    // 0x1997c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1997c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1997c8:
    // 0x1997c8: 0x26104140  addiu       $s0, $s0, 0x4140
    ctx->pc = 0x1997c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16704));
label_1997cc:
    // 0x1997cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1997ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1997d0:
    // 0x1997d0: 0xc067fa2  jal         func_19FE88
label_1997d4:
    if (ctx->pc == 0x1997D4u) {
        ctx->pc = 0x1997D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997D0u;
        // 0x1997d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997D8u;
        goto label_1997d8;
    }
    ctx->pc = 0x1997D0u;
    SET_GPR_U32(ctx, 31, 0x1997D8u);
    ctx->pc = 0x1997D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997D0u;
    // 0x1997d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x1997D0u, 0x1997D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997D8u;
label_1997d8:
    // 0x1997d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1997d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1997dc:
    // 0x1997dc: 0xc067fa2  jal         func_19FE88
label_1997e0:
    if (ctx->pc == 0x1997E0u) {
        ctx->pc = 0x1997E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997DCu;
        // 0x1997e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997E4u;
        goto label_1997e4;
    }
    ctx->pc = 0x1997DCu;
    SET_GPR_U32(ctx, 31, 0x1997E4u);
    ctx->pc = 0x1997E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997DCu;
    // 0x1997e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x1997DCu, 0x1997E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997E4u;
label_1997e4:
    // 0x1997e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1997e8:
    if (ctx->pc == 0x1997E8u) {
        ctx->pc = 0x1997E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997E4u;
        // 0x1997e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997ECu;
        goto label_1997ec;
    }
    ctx->pc = 0x1997E4u;
    {
        const bool branch_taken_0x1997e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1997E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997E4u;
        // 0x1997e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997e4) {
            ctx->pc = 0x199814u;
            goto label_199814;
        }
    }
    ctx->pc = 0x1997ECu;
label_1997ec:
    // 0x1997ec: 0x8c4f0010  lw          $t7, 0x10($v0)
    ctx->pc = 0x1997ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1997f0:
    // 0x1997f0: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1997f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1997f4:
    // 0x1997f4: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x1997f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_1997f8:
    // 0x1997f8: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x1997f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_1997fc:
    // 0x1997fc: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_199800:
    if (ctx->pc == 0x199800u) {
        ctx->pc = 0x199800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997FCu;
        // 0x199800: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199804u;
        goto label_199804;
    }
    ctx->pc = 0x1997FCu;
    {
        const bool branch_taken_0x1997fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x1997fc) {
            ctx->pc = 0x199800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1997FCu;
            // 0x199800: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199804u;
            goto label_199804;
        }
    }
    ctx->pc = 0x199804u;
label_199804:
    // 0x199804: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x199804u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_199808:
    // 0x199808: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x199808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_19980c:
    // 0x19980c: 0x1e0f809  jalr        $t7
label_199810:
    if (ctx->pc == 0x199810u) {
        ctx->pc = 0x199810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19980Cu;
        // 0x199810: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199814u;
        goto label_199814;
    }
    ctx->pc = 0x19980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x199814u);
        ctx->pc = 0x199810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19980Cu;
        // 0x199810: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19980Cu, 0x199814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199814u;
label_199814:
    // 0x199814: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199814u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199818:
    // 0x199818: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199818u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19981c:
    // 0x19981c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19981cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_199820:
    // 0x199820: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x199820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_199824:
    // 0x199824: 0x3e00008  jr          $ra
label_199828:
    if (ctx->pc == 0x199828u) {
        ctx->pc = 0x199828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199824u;
        // 0x199828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19982Cu;
        goto label_19982c;
    }
    ctx->pc = 0x199824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199824u;
        // 0x199828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19982Cu;
label_19982c:
    // 0x19982c: 0x0  nop
    ctx->pc = 0x19982cu;
    // NOP
label_199830:
    // 0x199830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_199834:
    // 0x199834: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x199834u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_199838:
    // 0x199838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19983c:
    // 0x19983c: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x19983cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_199840:
    // 0x199840: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x199840u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_199844:
    // 0x199844: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x199844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_199848:
    // 0x199848: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_19984c:
    if (ctx->pc == 0x19984Cu) {
        ctx->pc = 0x19984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199848u;
        // 0x19984c: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199850u;
        goto label_199850;
    }
    ctx->pc = 0x199848u;
    {
        const bool branch_taken_0x199848 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x199848) {
            ctx->pc = 0x19984Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199848u;
            // 0x19984c: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199850u;
            goto label_199850;
        }
    }
    ctx->pc = 0x199850u;
label_199850:
    // 0x199850: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x199850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_199854:
    // 0x199854: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x199854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_199858:
    // 0x199858: 0x1e0f809  jalr        $t7
label_19985c:
    if (ctx->pc == 0x19985Cu) {
        ctx->pc = 0x19985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199858u;
        // 0x19985c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199860u;
        goto label_199860;
    }
    ctx->pc = 0x199858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x199860u);
        ctx->pc = 0x19985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199858u;
        // 0x19985c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199858u, 0x199860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199860u;
label_199860:
    // 0x199860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199864:
    // 0x199864: 0x3e00008  jr          $ra
label_199868:
    if (ctx->pc == 0x199868u) {
        ctx->pc = 0x199868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199864u;
        // 0x199868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19986Cu;
        goto label_19986c;
    }
    ctx->pc = 0x199864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199864u;
        // 0x199868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19986Cu;
label_19986c:
    // 0x19986c: 0x0  nop
    ctx->pc = 0x19986cu;
    // NOP
    ctx->pc = 0x199870u;
}
