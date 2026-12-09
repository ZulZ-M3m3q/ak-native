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

// Function: sub_00269698
// Address: 0x269698 - 0x269838
void sub_00269698_0x269698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269698_0x269698");
#endif

    switch (ctx->pc) {
        case 0x2696c8u: goto label_2696c8;
        case 0x2696ecu: goto label_2696ec;
        case 0x269700u: goto label_269700;
        case 0x26971cu: goto label_26971c;
        case 0x269728u: goto label_269728;
        case 0x269734u: goto label_269734;
        case 0x26973cu: goto label_26973c;
        case 0x269748u: goto label_269748;
        case 0x269768u: goto label_269768;
        case 0x26978cu: goto label_26978c;
        case 0x2697b4u: goto label_2697b4;
        case 0x2697c8u: goto label_2697c8;
        case 0x2697e0u: goto label_2697e0;
        case 0x2697ecu: goto label_2697ec;
        case 0x269800u: goto label_269800;
        case 0x269808u: goto label_269808;
        case 0x26982cu: goto label_26982c;
        case 0x269834u: goto label_269834;
        default: break;
    }

    ctx->pc = 0x269698u;

    // 0x269698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26969c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26969cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2696a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2696a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2696a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2696a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2696a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2696ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2696acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696b0: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x2696b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2696b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2696b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2696b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2696b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2696bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2696bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696c0: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x2696C0u;
    SET_GPR_U32(ctx, 31, 0x2696C8u);
    ctx->pc = 0x2696C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2696C0u;
    // 0x2696c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x2696C0u, 0x2696C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2696C8u;
label_2696c8:
    // 0x2696c8: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x2696c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2696cc: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x2696ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2696d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2696d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696d4: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x2696d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x2696d8: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x2696d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x2696dc: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x2696dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2696e0: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x2696e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x2696e4: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x2696E4u;
    SET_GPR_U32(ctx, 31, 0x2696ECu);
    ctx->pc = 0x2696E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2696E4u;
    // 0x2696e8: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x2696E4u, 0x2696ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2696ECu;
label_2696ec:
    // 0x2696ec: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2696ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2696f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2696f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696f4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2696f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2696f8: 0xc098d50  jal         func_263540
    ctx->pc = 0x2696F8u;
    SET_GPR_U32(ctx, 31, 0x269700u);
    ctx->pc = 0x2696FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2696F8u;
    // 0x2696fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x2696F8u, 0x269700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269700u;
label_269700:
    // 0x269700: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269704: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269704u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269708: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269708u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26970c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26970cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269710: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269714: 0x3e00008  jr          $ra
    ctx->pc = 0x269714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269714u;
        // 0x269718: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26971Cu;
label_26971c:
    // 0x26971c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26971cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269720: 0xc098682  jal         func_261A08
    ctx->pc = 0x269720u;
    SET_GPR_U32(ctx, 31, 0x269728u);
    ctx->pc = 0x269724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269720u;
    // 0x269724: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269720u, 0x269728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269728u;
label_269728:
    // 0x269728: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26972c: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26972Cu;
    SET_GPR_U32(ctx, 31, 0x269734u);
    ctx->pc = 0x269730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26972Cu;
    // 0x269730: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26972Cu, 0x269734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269734u;
label_269734:
    // 0x269734: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269734u;
    {
        const bool branch_taken_0x269734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269734) {
            ctx->pc = 0x269740u;
            goto label_269740;
        }
    }
    ctx->pc = 0x26973Cu;
label_26973c:
    // 0x26973c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26973cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_269740:
    // 0x269740: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269740u;
    SET_GPR_U32(ctx, 31, 0x269748u);
    ctx->pc = 0x269744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269740u;
    // 0x269744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269740u, 0x269748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269748u;
label_269748:
    // 0x269748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26974c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26974cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269750: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269758: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26975c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26975cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x269760: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x269760u;
    SET_GPR_U32(ctx, 31, 0x269768u);
    ctx->pc = 0x269764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269760u;
    // 0x269764: 0x24840098  addiu       $a0, $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x269760u, 0x269768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269768u;
label_269768:
    // 0x269768: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26976c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26976cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269770: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269774: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x269774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x269778: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x269778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x26977c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26977cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x269780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269784: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x269784u;
    SET_GPR_U32(ctx, 31, 0x26978Cu);
    ctx->pc = 0x269788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269784u;
    // 0x269788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x269784u, 0x26978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26978Cu;
label_26978c:
    // 0x26978c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26978cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x269790: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x269790u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x269794: 0x25cea444  addiu       $t6, $t6, -0x5BBC
    ctx->pc = 0x269794u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943812));
    // 0x269798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26979c: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26979cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x2697a0: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x2697a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x2697a4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2697a4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A438u));
    // 0x2697a8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2697a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x2697ac: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x2697ACu;
    SET_GPR_U32(ctx, 31, 0x2697B4u);
    ctx->pc = 0x2697B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697ACu;
    // 0x2697b0: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x2697ACu, 0x2697B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697B4u;
label_2697b4:
    // 0x2697b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2697b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2697b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2697b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697bc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2697bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2697c0: 0xc098d50  jal         func_263540
    ctx->pc = 0x2697C0u;
    SET_GPR_U32(ctx, 31, 0x2697C8u);
    ctx->pc = 0x2697C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697C0u;
    // 0x2697c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x2697C0u, 0x2697C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697C8u;
label_2697c8:
    // 0x2697c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2697c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2697cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2697ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2697d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2697d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2697d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2697d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2697d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2697D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2697DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2697D8u;
        // 0x2697dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2697D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2697E0u;
label_2697e0:
    // 0x2697e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2697e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697e4: 0xc098682  jal         func_261A08
    ctx->pc = 0x2697E4u;
    SET_GPR_U32(ctx, 31, 0x2697ECu);
    ctx->pc = 0x2697E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697E4u;
    // 0x2697e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x2697E4u, 0x2697ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697ECu;
label_2697ec:
    // 0x2697ec: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2697ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2697f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2697f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697f4: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x2697f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x2697f8: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x2697F8u;
    SET_GPR_U32(ctx, 31, 0x269800u);
    ctx->pc = 0x2697FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697F8u;
    // 0x2697fc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x2697F8u, 0x269800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269800u;
label_269800:
    // 0x269800: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269800u;
    {
        const bool branch_taken_0x269800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269800u;
        // 0x269804: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269800) {
            ctx->pc = 0x269810u;
            goto label_269810;
        }
    }
    ctx->pc = 0x269808u;
label_269808:
    // 0x269808: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269808u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26980c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26980cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_269810:
    // 0x269810: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269814: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269818: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26981c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26981cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269820: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x269820u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x269824: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269824u;
    SET_GPR_U32(ctx, 31, 0x26982Cu);
    ctx->pc = 0x269828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269824u;
    // 0x269828: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269824u, 0x26982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26982Cu;
label_26982c:
    // 0x26982c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26982Cu;
    SET_GPR_U32(ctx, 31, 0x269834u);
    ctx->pc = 0x269830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26982Cu;
    // 0x269830: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26982Cu, 0x269834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269834u;
label_269834:
    // 0x269834: 0x0  nop
    ctx->pc = 0x269834u;
    // NOP
    ctx->pc = 0x269838u;
}
