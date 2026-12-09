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

// Function: sub_00268FF8
// Address: 0x268ff8 - 0x269198
void sub_00268FF8_0x268ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268FF8_0x268ff8");
#endif

    switch (ctx->pc) {
        case 0x269028u: goto label_269028;
        case 0x26904cu: goto label_26904c;
        case 0x269060u: goto label_269060;
        case 0x26907cu: goto label_26907c;
        case 0x269088u: goto label_269088;
        case 0x269094u: goto label_269094;
        case 0x26909cu: goto label_26909c;
        case 0x2690a8u: goto label_2690a8;
        case 0x2690c8u: goto label_2690c8;
        case 0x2690ecu: goto label_2690ec;
        case 0x269114u: goto label_269114;
        case 0x269128u: goto label_269128;
        case 0x269140u: goto label_269140;
        case 0x26914cu: goto label_26914c;
        case 0x269160u: goto label_269160;
        case 0x269168u: goto label_269168;
        case 0x26918cu: goto label_26918c;
        case 0x269194u: goto label_269194;
        default: break;
    }

    ctx->pc = 0x268ff8u;

    // 0x268ff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x268ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x268ffc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x268ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269000: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269004: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x269004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x269008: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26900c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26900cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269010: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x269010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x269014: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269018: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26901c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26901cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269020: 0xc098d96  jal         func_263658
    ctx->pc = 0x269020u;
    SET_GPR_U32(ctx, 31, 0x269028u);
    ctx->pc = 0x269024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269020u;
    // 0x269024: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x269020u, 0x269028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269028u;
label_269028:
    // 0x269028: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x269028u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26902c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x26902cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x269030: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x269030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269034: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x269034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x269038: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x269038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x26903c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x26903cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x269040: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x269044: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x269044u;
    SET_GPR_U32(ctx, 31, 0x26904Cu);
    ctx->pc = 0x269048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269044u;
    // 0x269048: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x269044u, 0x26904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26904Cu;
label_26904c:
    // 0x26904c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26904cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269050: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x269050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269054: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269058: 0xc098d50  jal         func_263540
    ctx->pc = 0x269058u;
    SET_GPR_U32(ctx, 31, 0x269060u);
    ctx->pc = 0x26905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269058u;
    // 0x26905c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269058u, 0x269060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269060u;
label_269060:
    // 0x269060: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269060u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269064: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269064u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269068: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269068u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26906c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26906cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269070: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269074: 0x3e00008  jr          $ra
    ctx->pc = 0x269074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269074u;
        // 0x269078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26907Cu;
label_26907c:
    // 0x26907c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26907cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269080: 0xc098682  jal         func_261A08
    ctx->pc = 0x269080u;
    SET_GPR_U32(ctx, 31, 0x269088u);
    ctx->pc = 0x269084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269080u;
    // 0x269084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269080u, 0x269088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269088u;
label_269088:
    // 0x269088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26908c: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26908Cu;
    SET_GPR_U32(ctx, 31, 0x269094u);
    ctx->pc = 0x269090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26908Cu;
    // 0x269090: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26908Cu, 0x269094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269094u;
label_269094:
    // 0x269094: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269094u;
    {
        const bool branch_taken_0x269094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269094) {
            ctx->pc = 0x2690A0u;
            goto label_2690a0;
        }
    }
    ctx->pc = 0x26909Cu;
label_26909c:
    // 0x26909c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26909cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2690a0:
    // 0x2690a0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2690A0u;
    SET_GPR_U32(ctx, 31, 0x2690A8u);
    ctx->pc = 0x2690A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2690A0u;
    // 0x2690a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2690A0u, 0x2690A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690A8u;
label_2690a8:
    // 0x2690a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2690a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2690ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2690acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2690b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2690b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2690b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2690b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2690b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2690b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2690bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2690bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2690c0: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x2690C0u;
    SET_GPR_U32(ctx, 31, 0x2690C8u);
    ctx->pc = 0x2690C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2690C0u;
    // 0x2690c4: 0x24840098  addiu       $a0, $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x2690C0u, 0x2690C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690C8u;
label_2690c8:
    // 0x2690c8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2690c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2690cc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2690ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2690d0: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2690d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2690d4: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x2690d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x2690d8: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x2690d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x2690dc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2690dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2690e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2690e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2690e4: 0xc098d96  jal         func_263658
    ctx->pc = 0x2690E4u;
    SET_GPR_U32(ctx, 31, 0x2690ECu);
    ctx->pc = 0x2690E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2690E4u;
    // 0x2690e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x2690E4u, 0x2690ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690ECu;
label_2690ec:
    // 0x2690ec: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x2690ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x2690f0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2690f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2690f4: 0x25cea4a4  addiu       $t6, $t6, -0x5B5C
    ctx->pc = 0x2690f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943908));
    // 0x2690f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2690f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2690fc: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x2690fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x269100: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x269100u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x269104: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269104u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A498u));
    // 0x269108: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x269108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26910c: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x26910Cu;
    SET_GPR_U32(ctx, 31, 0x269114u);
    ctx->pc = 0x269110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26910Cu;
    // 0x269110: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x26910Cu, 0x269114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269114u;
label_269114:
    // 0x269114: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269118: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x269118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26911c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26911cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269120: 0xc098d50  jal         func_263540
    ctx->pc = 0x269120u;
    SET_GPR_U32(ctx, 31, 0x269128u);
    ctx->pc = 0x269124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269120u;
    // 0x269124: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269120u, 0x269128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269128u;
label_269128:
    // 0x269128: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26912c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26912cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269130: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269130u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269134: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x269134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269138: 0x3e00008  jr          $ra
    ctx->pc = 0x269138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269138u;
        // 0x26913c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269140u;
label_269140:
    // 0x269140: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269144: 0xc098682  jal         func_261A08
    ctx->pc = 0x269144u;
    SET_GPR_U32(ctx, 31, 0x26914Cu);
    ctx->pc = 0x269148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269144u;
    // 0x269148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269144u, 0x26914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26914Cu;
label_26914c:
    // 0x26914c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26914cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269154: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x269154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x269158: 0xc098dd6  jal         func_263758
    ctx->pc = 0x269158u;
    SET_GPR_U32(ctx, 31, 0x269160u);
    ctx->pc = 0x26915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269158u;
    // 0x26915c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x269158u, 0x269160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269160u;
label_269160:
    // 0x269160: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269160u;
    {
        const bool branch_taken_0x269160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269160u;
        // 0x269164: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269160) {
            ctx->pc = 0x269170u;
            goto label_269170;
        }
    }
    ctx->pc = 0x269168u;
label_269168:
    // 0x269168: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26916c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26916cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_269170:
    // 0x269170: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269174: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269174u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269178: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26917c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26917cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269180: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x269180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x269184: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269184u;
    SET_GPR_U32(ctx, 31, 0x26918Cu);
    ctx->pc = 0x269188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269184u;
    // 0x269188: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269184u, 0x26918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26918Cu;
label_26918c:
    // 0x26918c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26918Cu;
    SET_GPR_U32(ctx, 31, 0x269194u);
    ctx->pc = 0x269190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26918Cu;
    // 0x269190: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26918Cu, 0x269194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269194u;
label_269194:
    // 0x269194: 0x0  nop
    ctx->pc = 0x269194u;
    // NOP
    ctx->pc = 0x269198u;
}
