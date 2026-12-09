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

// Function: sub_002691F0
// Address: 0x2691f0 - 0x269470
void sub_002691F0_0x2691f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002691F0_0x2691f0");
#endif

    switch (ctx->pc) {
        case 0x269230u: goto label_269230;
        case 0x269254u: goto label_269254;
        case 0x269268u: goto label_269268;
        case 0x269278u: goto label_269278;
        case 0x269298u: goto label_269298;
        case 0x2692bcu: goto label_2692bc;
        case 0x2692c8u: goto label_2692c8;
        case 0x2692d4u: goto label_2692d4;
        case 0x2692dcu: goto label_2692dc;
        case 0x2692e8u: goto label_2692e8;
        case 0x269314u: goto label_269314;
        case 0x269338u: goto label_269338;
        case 0x269360u: goto label_269360;
        case 0x269374u: goto label_269374;
        case 0x269384u: goto label_269384;
        case 0x2693a0u: goto label_2693a0;
        case 0x2693acu: goto label_2693ac;
        case 0x2693c0u: goto label_2693c0;
        case 0x2693c8u: goto label_2693c8;
        case 0x2693ecu: goto label_2693ec;
        case 0x2693f4u: goto label_2693f4;
        case 0x269434u: goto label_269434;
        case 0x269440u: goto label_269440;
        case 0x269458u: goto label_269458;
        case 0x269468u: goto label_269468;
        default: break;
    }

    ctx->pc = 0x2691f0u;

    // 0x2691f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2691f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2691f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2691f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2691f8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2691f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2691fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x2691fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x269200: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x269200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269204: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269208: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x269208u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26920c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26920cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x269210: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x269210u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269214: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269218: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26921c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26921cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x269220: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x269220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269224: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x269224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269228: 0xc098d96  jal         func_263658
    ctx->pc = 0x269228u;
    SET_GPR_U32(ctx, 31, 0x269230u);
    ctx->pc = 0x26922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269228u;
    // 0x26922c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x269228u, 0x269230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269230u;
label_269230:
    // 0x269230: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x269230u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269234: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x269234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x269238: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x269238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26923c: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x26923cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x269240: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x269240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x269244: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x269244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x269248: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26924c: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x26924Cu;
    SET_GPR_U32(ctx, 31, 0x269254u);
    ctx->pc = 0x269250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26924Cu;
    // 0x269250: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x26924Cu, 0x269254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269254u;
label_269254:
    // 0x269254: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x269254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269258: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x269258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26925c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26925cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269260: 0xc098d50  jal         func_263540
    ctx->pc = 0x269260u;
    SET_GPR_U32(ctx, 31, 0x269268u);
    ctx->pc = 0x269264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269260u;
    // 0x269264: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269260u, 0x269268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269268u;
label_269268:
    // 0x269268: 0x36660008  ori         $a2, $s3, 0x8
    ctx->pc = 0x269268u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8);
    // 0x26926c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26926cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269270: 0xc0986d0  jal         func_261B40
    ctx->pc = 0x269270u;
    SET_GPR_U32(ctx, 31, 0x269278u);
    ctx->pc = 0x269274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269270u;
    // 0x269274: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261B40u, 0x269270u, 0x269278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269278u;
label_269278:
    // 0x269278: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x269278u;
    {
        const bool branch_taken_0x269278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269278) {
            ctx->pc = 0x26927Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269278u;
            // 0x26927c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26929Cu;
            goto label_26929c;
        }
    }
    ctx->pc = 0x269280u;
    // 0x269280: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x269280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269284: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269288: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x269288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x26928c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26928cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x269290: 0xc098b96  jal         func_262E58
    ctx->pc = 0x269290u;
    SET_GPR_U32(ctx, 31, 0x269298u);
    ctx->pc = 0x269294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269290u;
    // 0x269294: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x269290u, 0x269298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269298u;
label_269298:
    // 0x269298: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269298u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26929c:
    // 0x26929c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26929cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2692a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2692a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2692a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2692a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2692a8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2692a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2692ac: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x2692acu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2692b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2692b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2692b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2692B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2692B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2692B4u;
        // 0x2692b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2692B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2692BCu;
label_2692bc:
    // 0x2692bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2692bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692c0: 0xc098682  jal         func_261A08
    ctx->pc = 0x2692C0u;
    SET_GPR_U32(ctx, 31, 0x2692C8u);
    ctx->pc = 0x2692C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2692C0u;
    // 0x2692c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x2692C0u, 0x2692C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2692C8u;
label_2692c8:
    // 0x2692c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2692c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692cc: 0xc098dd6  jal         func_263758
    ctx->pc = 0x2692CCu;
    SET_GPR_U32(ctx, 31, 0x2692D4u);
    ctx->pc = 0x2692D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2692CCu;
    // 0x2692d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x2692CCu, 0x2692D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2692D4u;
label_2692d4:
    // 0x2692d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2692D4u;
    {
        const bool branch_taken_0x2692d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2692d4) {
            ctx->pc = 0x2692E0u;
            goto label_2692e0;
        }
    }
    ctx->pc = 0x2692DCu;
label_2692dc:
    // 0x2692dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2692dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2692e0:
    // 0x2692e0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2692E0u;
    SET_GPR_U32(ctx, 31, 0x2692E8u);
    ctx->pc = 0x2692E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2692E0u;
    // 0x2692e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2692E0u, 0x2692E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2692E8u;
label_2692e8:
    // 0x2692e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2692e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2692ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2692ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2692f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2692f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2692f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2692f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2692f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2692f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2692fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269300: 0x24840098  addiu       $a0, $a0, 0x98
    ctx->pc = 0x269300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
    // 0x269304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x269308: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x269308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26930c: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26930Cu;
    SET_GPR_U32(ctx, 31, 0x269314u);
    ctx->pc = 0x269310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26930Cu;
    // 0x269310: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26930Cu, 0x269314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269314u;
label_269314:
    // 0x269314: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269314u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269318: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26931c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26931cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269320: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x269320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x269324: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x269324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x269328: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x269328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26932c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26932cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269330: 0xc098d96  jal         func_263658
    ctx->pc = 0x269330u;
    SET_GPR_U32(ctx, 31, 0x269338u);
    ctx->pc = 0x269334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269330u;
    // 0x269334: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x269330u, 0x269338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269338u;
label_269338:
    // 0x269338: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x269338u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26933c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x26933cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x269340: 0x25cea4a4  addiu       $t6, $t6, -0x5B5C
    ctx->pc = 0x269340u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943908));
    // 0x269344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269348: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x269348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26934c: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x26934cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x269350: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269350u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A498u));
    // 0x269354: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x269354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x269358: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x269358u;
    SET_GPR_U32(ctx, 31, 0x269360u);
    ctx->pc = 0x26935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269358u;
    // 0x26935c: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x269358u, 0x269360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269360u;
label_269360:
    // 0x269360: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x269364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269368: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26936c: 0xc098d50  jal         func_263540
    ctx->pc = 0x26936Cu;
    SET_GPR_U32(ctx, 31, 0x269374u);
    ctx->pc = 0x269370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26936Cu;
    // 0x269370: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26936Cu, 0x269374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269374u;
label_269374:
    // 0x269374: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x269374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269378: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x269378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26937c: 0xc09a466  jal         func_269198
    ctx->pc = 0x26937Cu;
    SET_GPR_U32(ctx, 31, 0x269384u);
    ctx->pc = 0x269380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26937Cu;
    // 0x269380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269198u, 0x26937Cu, 0x269384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269384u;
label_269384:
    // 0x269384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269388: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26938c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26938cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269390: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x269390u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269394: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269398: 0x3e00008  jr          $ra
    ctx->pc = 0x269398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269398u;
        // 0x26939c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2693A0u;
label_2693a0:
    // 0x2693a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2693a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2693a4: 0xc098682  jal         func_261A08
    ctx->pc = 0x2693A4u;
    SET_GPR_U32(ctx, 31, 0x2693ACu);
    ctx->pc = 0x2693A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2693A4u;
    // 0x2693a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x2693A4u, 0x2693ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693ACu;
label_2693ac:
    // 0x2693ac: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2693acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2693b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2693b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2693b4: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x2693b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x2693b8: 0xc098dd6  jal         func_263758
    ctx->pc = 0x2693B8u;
    SET_GPR_U32(ctx, 31, 0x2693C0u);
    ctx->pc = 0x2693BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2693B8u;
    // 0x2693bc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x2693B8u, 0x2693C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693C0u;
label_2693c0:
    // 0x2693c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2693C0u;
    {
        const bool branch_taken_0x2693c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2693C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693C0u;
        // 0x2693c4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693c0) {
            ctx->pc = 0x2693D0u;
            goto label_2693d0;
        }
    }
    ctx->pc = 0x2693C8u;
label_2693c8:
    // 0x2693c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2693c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2693cc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2693ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2693d0:
    // 0x2693d0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2693d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2693d4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2693d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2693d8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2693d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2693dc: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2693dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2693e0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2693e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2693e4: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x2693E4u;
    SET_GPR_U32(ctx, 31, 0x2693ECu);
    ctx->pc = 0x2693E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2693E4u;
    // 0x2693e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x2693E4u, 0x2693ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693ECu;
label_2693ec:
    // 0x2693ec: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2693ECu;
    SET_GPR_U32(ctx, 31, 0x2693F4u);
    ctx->pc = 0x2693F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2693ECu;
    // 0x2693f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2693ECu, 0x2693F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693F4u;
label_2693f4:
    // 0x2693f4: 0x0  nop
    ctx->pc = 0x2693f4u;
    // NOP
    // 0x2693f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2693f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2693fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2693fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269400: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269408: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26940c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26940cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x269410: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x269410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269414: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x269414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x269418: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x269418u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26941c: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x26941cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x269420: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x269420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x269424: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x269424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x269428: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26942c: 0xc098682  jal         func_261A08
    ctx->pc = 0x26942Cu;
    SET_GPR_U32(ctx, 31, 0x269434u);
    ctx->pc = 0x269430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26942Cu;
    // 0x269430: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x26942Cu, 0x269434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269434u;
label_269434:
    // 0x269434: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x269434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x269438: 0xc098dd6  jal         func_263758
    ctx->pc = 0x269438u;
    SET_GPR_U32(ctx, 31, 0x269440u);
    ctx->pc = 0x26943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269438u;
    // 0x26943c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x269438u, 0x269440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269440u;
label_269440:
    // 0x269440: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269440u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269444: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269444u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269448: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269448u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26944c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26944cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269450: 0x3e00008  jr          $ra
    ctx->pc = 0x269450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269450u;
        // 0x269454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269458u;
label_269458:
    // 0x269458: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26945c: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x26945cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x269460: 0xc098dd6  jal         func_263758
    ctx->pc = 0x269460u;
    SET_GPR_U32(ctx, 31, 0x269468u);
    ctx->pc = 0x269464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269460u;
    // 0x269464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x269460u, 0x269468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269468u;
label_269468:
    // 0x269468: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269468u;
    SET_GPR_U32(ctx, 31, 0x269470u);
    ctx->pc = 0x26946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269468u;
    // 0x26946c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269468u, 0x269470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269470u;
}
