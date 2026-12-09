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

// Function: sub_0010C590
// Address: 0x10c590 - 0x10c718
void sub_0010C590_0x10c590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C590_0x10c590");
#endif

    switch (ctx->pc) {
        case 0x10c5c0u: goto label_10c5c0;
        case 0x10c5d0u: goto label_10c5d0;
        case 0x10c5fcu: goto label_10c5fc;
        case 0x10c60cu: goto label_10c60c;
        case 0x10c61cu: goto label_10c61c;
        case 0x10c62cu: goto label_10c62c;
        case 0x10c63cu: goto label_10c63c;
        case 0x10c64cu: goto label_10c64c;
        case 0x10c65cu: goto label_10c65c;
        case 0x10c66cu: goto label_10c66c;
        case 0x10c67cu: goto label_10c67c;
        case 0x10c68cu: goto label_10c68c;
        case 0x10c69cu: goto label_10c69c;
        case 0x10c6acu: goto label_10c6ac;
        case 0x10c6bcu: goto label_10c6bc;
        case 0x10c6ccu: goto label_10c6cc;
        case 0x10c6dcu: goto label_10c6dc;
        case 0x10c6ecu: goto label_10c6ec;
        default: break;
    }

    ctx->pc = 0x10c590u;

    // 0x10c590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c594: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x10c594u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x10c598: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10c598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10c59c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x10c59cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x10c5a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10c5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10c5a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10c5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10c5a8: 0x25d09ed8  addiu       $s0, $t6, -0x6128
    ctx->pc = 0x10c5a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942424));
    // 0x10c5ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10c5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10c5b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10c5b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c5b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c5b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10c5b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c5bc: 0x25f31f80  addiu       $s3, $t7, 0x1F80
    ctx->pc = 0x10c5bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 8064));
label_10c5c0:
    // 0x10c5c0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10c5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10c5c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c5c8: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x10C5C8u;
    SET_GPR_U32(ctx, 31, 0x10C5D0u);
    ctx->pc = 0x10C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C5C8u;
    // 0x10c5cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x10C5C8u, 0x10C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C5D0u;
label_10c5d0:
    // 0x10c5d0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x10c5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10c5d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x10c5d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x10c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x10c5dc: 0x2e4e0003  sltiu       $t6, $s2, 0x3
    ctx->pc = 0x10c5dcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x10c5e0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x10c5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x10c5e4: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x10C5E4u;
    {
        const bool branch_taken_0x10c5e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5E4u;
        // 0x10c5e8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5e4) {
            ctx->pc = 0x10C5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c5c0;
        }
    }
    ctx->pc = 0x10C5ECu;
    // 0x10c5ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c5f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c5f4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x10C5F4u;
    SET_GPR_U32(ctx, 31, 0x10C5FCu);
    ctx->pc = 0x10C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C5F4u;
    // 0x10c5f8: 0x24a5c500  addiu       $a1, $a1, -0x3B00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x10C5F4u, 0x10C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C5FCu;
label_10c5fc:
    // 0x10c5fc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c604: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x10C604u;
    SET_GPR_U32(ctx, 31, 0x10C60Cu);
    ctx->pc = 0x10C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C604u;
    // 0x10c608: 0x24a5c508  addiu       $a1, $a1, -0x3AF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x10C604u, 0x10C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C60Cu;
label_10c60c:
    // 0x10c60c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c614: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x10C614u;
    SET_GPR_U32(ctx, 31, 0x10C61Cu);
    ctx->pc = 0x10C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C614u;
    // 0x10c618: 0x24a5c510  addiu       $a1, $a1, -0x3AF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x10C614u, 0x10C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C61Cu;
label_10c61c:
    // 0x10c61c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c624: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x10C624u;
    SET_GPR_U32(ctx, 31, 0x10C62Cu);
    ctx->pc = 0x10C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C624u;
    // 0x10c628: 0x24a5c540  addiu       $a1, $a1, -0x3AC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x10C624u, 0x10C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C62Cu;
label_10c62c:
    // 0x10c62c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c62cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c634: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x10C634u;
    SET_GPR_U32(ctx, 31, 0x10C63Cu);
    ctx->pc = 0x10C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C634u;
    // 0x10c638: 0x24a5c570  addiu       $a1, $a1, -0x3A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x10C634u, 0x10C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C63Cu;
label_10c63c:
    // 0x10c63c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c63cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c644: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x10C644u;
    SET_GPR_U32(ctx, 31, 0x10C64Cu);
    ctx->pc = 0x10C648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C644u;
    // 0x10c648: 0x24a5c530  addiu       $a1, $a1, -0x3AD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x10C644u, 0x10C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C64Cu;
label_10c64c:
    // 0x10c64c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c654: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x10C654u;
    SET_GPR_U32(ctx, 31, 0x10C65Cu);
    ctx->pc = 0x10C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C654u;
    // 0x10c658: 0x24a5c538  addiu       $a1, $a1, -0x3AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x10C654u, 0x10C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C65Cu;
label_10c65c:
    // 0x10c65c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c65cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c664: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x10C664u;
    SET_GPR_U32(ctx, 31, 0x10C66Cu);
    ctx->pc = 0x10C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C664u;
    // 0x10c668: 0x24a5c528  addiu       $a1, $a1, -0x3AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x10C664u, 0x10C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C66Cu;
label_10c66c:
    // 0x10c66c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c670: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c674: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x10C674u;
    SET_GPR_U32(ctx, 31, 0x10C67Cu);
    ctx->pc = 0x10C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C674u;
    // 0x10c678: 0x24a5c578  addiu       $a1, $a1, -0x3A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x10C674u, 0x10C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C67Cu;
label_10c67c:
    // 0x10c67c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c684: 0xc05c996  jal         func_172658
    ctx->pc = 0x10C684u;
    SET_GPR_U32(ctx, 31, 0x10C68Cu);
    ctx->pc = 0x10C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C684u;
    // 0x10c688: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x10C684u, 0x10C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C68Cu;
label_10c68c:
    // 0x10c68c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c690: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c694: 0xc05c9aa  jal         func_1726A8
    ctx->pc = 0x10C694u;
    SET_GPR_U32(ctx, 31, 0x10C69Cu);
    ctx->pc = 0x10C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C694u;
    // 0x10c698: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726A8u, 0x10C694u, 0x10C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C69Cu;
label_10c69c:
    // 0x10c69c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c6a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6a4: 0xc05c9be  jal         func_1726F8
    ctx->pc = 0x10C6A4u;
    SET_GPR_U32(ctx, 31, 0x10C6ACu);
    ctx->pc = 0x10C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6A4u;
    // 0x10c6a8: 0x24a5c480  addiu       $a1, $a1, -0x3B80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726F8u, 0x10C6A4u, 0x10C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6ACu;
label_10c6ac:
    // 0x10c6ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c6b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6b4: 0xc05c9d2  jal         func_172748
    ctx->pc = 0x10C6B4u;
    SET_GPR_U32(ctx, 31, 0x10C6BCu);
    ctx->pc = 0x10C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6B4u;
    // 0x10c6b8: 0x24a5c4e0  addiu       $a1, $a1, -0x3B20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172748u, 0x10C6B4u, 0x10C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6BCu;
label_10c6bc:
    // 0x10c6bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c6c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6c4: 0xc05c946  jal         func_172518
    ctx->pc = 0x10C6C4u;
    SET_GPR_U32(ctx, 31, 0x10C6CCu);
    ctx->pc = 0x10C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6C4u;
    // 0x10c6c8: 0x24a5c3c8  addiu       $a1, $a1, -0x3C38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172518u, 0x10C6C4u, 0x10C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6CCu;
label_10c6cc:
    // 0x10c6cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c6d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6d4: 0xc05c95a  jal         func_172568
    ctx->pc = 0x10C6D4u;
    SET_GPR_U32(ctx, 31, 0x10C6DCu);
    ctx->pc = 0x10C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6D4u;
    // 0x10c6d8: 0x24a5c408  addiu       $a1, $a1, -0x3BF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172568u, 0x10C6D4u, 0x10C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6DCu;
label_10c6dc:
    // 0x10c6dc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c6e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6e4: 0xc05c96e  jal         func_1725B8
    ctx->pc = 0x10C6E4u;
    SET_GPR_U32(ctx, 31, 0x10C6ECu);
    ctx->pc = 0x10C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6E4u;
    // 0x10c6e8: 0x24a5c430  addiu       $a1, $a1, -0x3BD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1725B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1725B8u, 0x10C6E4u, 0x10C6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6ECu;
label_10c6ec:
    // 0x10c6ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10c6f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c6f4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10c6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10c6f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10c6f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10c6fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10c6fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c700: 0x24a5c440  addiu       $a1, $a1, -0x3BC0
    ctx->pc = 0x10c700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952000));
    // 0x10c704: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10c704u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10c708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c70c: 0x805c982  j           func_172608
    ctx->pc = 0x10C70Cu;
    ctx->pc = 0x10C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C70Cu;
    // 0x10c710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172608u, 0x10C70Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10C714u;
    // 0x10c714: 0x0  nop
    ctx->pc = 0x10c714u;
    // NOP
    ctx->pc = 0x10c718u;
}
