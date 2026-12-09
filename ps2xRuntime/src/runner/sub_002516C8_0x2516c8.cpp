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

// Function: sub_002516C8
// Address: 0x2516c8 - 0x251a40
void sub_002516C8_0x2516c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002516C8_0x2516c8");
#endif

    switch (ctx->pc) {
        case 0x2516e0u: goto label_2516e0;
        case 0x251720u: goto label_251720;
        case 0x251734u: goto label_251734;
        case 0x25174cu: goto label_25174c;
        case 0x25175cu: goto label_25175c;
        case 0x25176cu: goto label_25176c;
        case 0x25178cu: goto label_25178c;
        case 0x251794u: goto label_251794;
        case 0x25179cu: goto label_25179c;
        case 0x2517a4u: goto label_2517a4;
        case 0x2517c0u: goto label_2517c0;
        case 0x251800u: goto label_251800;
        case 0x251814u: goto label_251814;
        case 0x25182cu: goto label_25182c;
        case 0x25183cu: goto label_25183c;
        case 0x25184cu: goto label_25184c;
        case 0x25185cu: goto label_25185c;
        case 0x251870u: goto label_251870;
        case 0x251878u: goto label_251878;
        case 0x251880u: goto label_251880;
        case 0x2518a0u: goto label_2518a0;
        case 0x2518e0u: goto label_2518e0;
        case 0x2518f4u: goto label_2518f4;
        case 0x25190cu: goto label_25190c;
        case 0x25191cu: goto label_25191c;
        case 0x25192cu: goto label_25192c;
        case 0x25193cu: goto label_25193c;
        case 0x251950u: goto label_251950;
        case 0x251958u: goto label_251958;
        case 0x251960u: goto label_251960;
        case 0x251980u: goto label_251980;
        case 0x2519c0u: goto label_2519c0;
        case 0x2519d4u: goto label_2519d4;
        case 0x2519ecu: goto label_2519ec;
        case 0x2519fcu: goto label_2519fc;
        case 0x251a0cu: goto label_251a0c;
        case 0x251a1cu: goto label_251a1c;
        case 0x251a30u: goto label_251a30;
        case 0x251a38u: goto label_251a38;
        default: break;
    }

    ctx->pc = 0x2516c8u;

    // 0x2516c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2516c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2516cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2516ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2516d0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2516d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2516d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2516d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2516d8: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x2516D8u;
    SET_GPR_U32(ctx, 31, 0x2516E0u);
    ctx->pc = 0x2516DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2516D8u;
    // 0x2516dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2516D8u, 0x2516E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516E0u;
label_2516e0:
    // 0x2516e0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2516e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2516e4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2516e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2516e8: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2516e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2516ec: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x2516ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x2516f0: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2516f0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x2516f4: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x2516f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2516f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2516f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2516fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2516fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251700: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x251700u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x251704: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x251704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x251708: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x251708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x25170c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25170cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251710: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x251710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x251714: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x251714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x251718: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x251718u;
    SET_GPR_U32(ctx, 31, 0x251720u);
    ctx->pc = 0x25171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251718u;
    // 0x25171c: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x251718u, 0x251720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251720u;
label_251720:
    // 0x251720: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251720u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251724: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251724u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251728: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x251728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25172c: 0x3e00008  jr          $ra
    ctx->pc = 0x25172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25172Cu;
        // 0x251730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25172Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251734u;
label_251734:
    // 0x251734: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x251734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x251738: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25173c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25173cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251740: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x251740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251744: 0xc093508  jal         func_24D420
    ctx->pc = 0x251744u;
    SET_GPR_U32(ctx, 31, 0x25174Cu);
    ctx->pc = 0x251748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251744u;
    // 0x251748: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251744u, 0x25174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25174Cu;
label_25174c:
    // 0x25174c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x25174cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251750: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251754: 0xc093508  jal         func_24D420
    ctx->pc = 0x251754u;
    SET_GPR_U32(ctx, 31, 0x25175Cu);
    ctx->pc = 0x251758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251754u;
    // 0x251758: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251754u, 0x25175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25175Cu;
label_25175c:
    // 0x25175c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x25175cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251760: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251764: 0xc093508  jal         func_24D420
    ctx->pc = 0x251764u;
    SET_GPR_U32(ctx, 31, 0x25176Cu);
    ctx->pc = 0x251768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251764u;
    // 0x251768: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251764u, 0x25176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25176Cu;
label_25176c:
    // 0x25176c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x25176cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251770: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x251770u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x251774: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x251774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251778: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x251778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x25177c: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x25177Cu;
    {
        const bool branch_taken_0x25177c = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x251780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25177Cu;
        // 0x251780: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25177c) {
            ctx->pc = 0x25178Cu;
            goto label_25178c;
        }
    }
    ctx->pc = 0x251784u;
    // 0x251784: 0xc0941d8  jal         func_250760
    ctx->pc = 0x251784u;
    SET_GPR_U32(ctx, 31, 0x25178Cu);
    ctx->pc = 0x251788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251784u;
    // 0x251788: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x251784u, 0x25178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25178Cu;
label_25178c:
    // 0x25178c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25178Cu;
    SET_GPR_U32(ctx, 31, 0x251794u);
    ctx->pc = 0x251790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25178Cu;
    // 0x251790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25178Cu, 0x251794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251794u;
label_251794:
    // 0x251794: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251794u;
    SET_GPR_U32(ctx, 31, 0x25179Cu);
    ctx->pc = 0x251798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251794u;
    // 0x251798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251794u, 0x25179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25179Cu;
label_25179c:
    // 0x25179c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25179Cu;
    SET_GPR_U32(ctx, 31, 0x2517A4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25179Cu, 0x2517A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517A4u;
label_2517a4:
    // 0x2517a4: 0x0  nop
    ctx->pc = 0x2517a4u;
    // NOP
    // 0x2517a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2517a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2517ac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2517acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2517b0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2517b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2517b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2517b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2517b8: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x2517B8u;
    SET_GPR_U32(ctx, 31, 0x2517C0u);
    ctx->pc = 0x2517BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2517B8u;
    // 0x2517bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2517B8u, 0x2517C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517C0u;
label_2517c0:
    // 0x2517c0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2517c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2517c4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2517c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2517c8: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2517c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2517cc: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x2517ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x2517d0: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2517d0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x2517d4: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x2517d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2517d8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2517d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2517dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2517dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2517e0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2517e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2517e4: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x2517e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x2517e8: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x2517e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2517ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2517ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2517f0: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x2517f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x2517f4: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x2517f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x2517f8: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x2517F8u;
    SET_GPR_U32(ctx, 31, 0x251800u);
    ctx->pc = 0x2517FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2517F8u;
    // 0x2517fc: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x2517F8u, 0x251800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251800u;
label_251800:
    // 0x251800: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251804: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x251808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25180c: 0x3e00008  jr          $ra
    ctx->pc = 0x25180Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25180Cu;
        // 0x251810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25180Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251814u;
label_251814:
    // 0x251814: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x251814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x251818: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25181c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25181cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251820: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x251820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251824: 0xc093508  jal         func_24D420
    ctx->pc = 0x251824u;
    SET_GPR_U32(ctx, 31, 0x25182Cu);
    ctx->pc = 0x251828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251824u;
    // 0x251828: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251824u, 0x25182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25182Cu;
label_25182c:
    // 0x25182c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x25182cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251830: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251834: 0xc093508  jal         func_24D420
    ctx->pc = 0x251834u;
    SET_GPR_U32(ctx, 31, 0x25183Cu);
    ctx->pc = 0x251838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251834u;
    // 0x251838: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251834u, 0x25183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25183Cu;
label_25183c:
    // 0x25183c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x25183cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251840: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251844: 0xc093508  jal         func_24D420
    ctx->pc = 0x251844u;
    SET_GPR_U32(ctx, 31, 0x25184Cu);
    ctx->pc = 0x251848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251844u;
    // 0x251848: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251844u, 0x25184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25184Cu;
label_25184c:
    // 0x25184c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x25184cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251850: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251854: 0xc093508  jal         func_24D420
    ctx->pc = 0x251854u;
    SET_GPR_U32(ctx, 31, 0x25185Cu);
    ctx->pc = 0x251858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251854u;
    // 0x251858: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251854u, 0x25185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25185Cu;
label_25185c:
    // 0x25185c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25185Cu;
    {
        const bool branch_taken_0x25185c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25185c) {
            ctx->pc = 0x251870u;
            goto label_251870;
        }
    }
    ctx->pc = 0x251864u;
    // 0x251864: 0x0  nop
    ctx->pc = 0x251864u;
    // NOP
    // 0x251868: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x251868u;
    SET_GPR_U32(ctx, 31, 0x251870u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x251868u, 0x251870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251870u;
label_251870:
    // 0x251870: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251870u;
    SET_GPR_U32(ctx, 31, 0x251878u);
    ctx->pc = 0x251874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251870u;
    // 0x251874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251870u, 0x251878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251878u;
label_251878:
    // 0x251878: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251878u;
    SET_GPR_U32(ctx, 31, 0x251880u);
    ctx->pc = 0x25187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251878u;
    // 0x25187c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251878u, 0x251880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251880u;
label_251880:
    // 0x251880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251884: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251888: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25188c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25188cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251890: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x251890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251898: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x251898u;
    SET_GPR_U32(ctx, 31, 0x2518A0u);
    ctx->pc = 0x25189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251898u;
    // 0x25189c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x251898u, 0x2518A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2518A0u;
label_2518a0:
    // 0x2518a0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2518a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2518a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2518a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2518a8: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2518a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2518ac: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x2518acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x2518b0: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2518b0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x2518b4: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x2518b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2518b8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2518b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2518bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2518bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2518c0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2518c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2518c4: 0xae2c0018  sw          $t4, 0x18($s1)
    ctx->pc = 0x2518c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
    // 0x2518c8: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x2518c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2518cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2518ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2518d0: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x2518d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x2518d4: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x2518d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    // 0x2518d8: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x2518D8u;
    SET_GPR_U32(ctx, 31, 0x2518E0u);
    ctx->pc = 0x2518DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2518D8u;
    // 0x2518dc: 0xae2c0014  sw          $t4, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x2518D8u, 0x2518E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2518E0u;
label_2518e0:
    // 0x2518e0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2518e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2518e4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2518e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2518e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2518e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2518ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2518ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2518F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2518ECu;
        // 0x2518f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2518ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2518F4u;
label_2518f4:
    // 0x2518f4: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x2518f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2518f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2518f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2518fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2518fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251900: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x251900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251904: 0xc093508  jal         func_24D420
    ctx->pc = 0x251904u;
    SET_GPR_U32(ctx, 31, 0x25190Cu);
    ctx->pc = 0x251908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251904u;
    // 0x251908: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251904u, 0x25190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25190Cu;
label_25190c:
    // 0x25190c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x25190cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x251910: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251914: 0xc093508  jal         func_24D420
    ctx->pc = 0x251914u;
    SET_GPR_U32(ctx, 31, 0x25191Cu);
    ctx->pc = 0x251918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251914u;
    // 0x251918: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251914u, 0x25191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25191Cu;
label_25191c:
    // 0x25191c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x25191cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x251920: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251924: 0xc093508  jal         func_24D420
    ctx->pc = 0x251924u;
    SET_GPR_U32(ctx, 31, 0x25192Cu);
    ctx->pc = 0x251928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251924u;
    // 0x251928: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251924u, 0x25192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25192Cu;
label_25192c:
    // 0x25192c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x25192cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x251930: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251934: 0xc093508  jal         func_24D420
    ctx->pc = 0x251934u;
    SET_GPR_U32(ctx, 31, 0x25193Cu);
    ctx->pc = 0x251938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251934u;
    // 0x251938: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251934u, 0x25193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25193Cu;
label_25193c:
    // 0x25193c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25193Cu;
    {
        const bool branch_taken_0x25193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25193c) {
            ctx->pc = 0x251950u;
            goto label_251950;
        }
    }
    ctx->pc = 0x251944u;
    // 0x251944: 0x0  nop
    ctx->pc = 0x251944u;
    // NOP
    // 0x251948: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x251948u;
    SET_GPR_U32(ctx, 31, 0x251950u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x251948u, 0x251950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251950u;
label_251950:
    // 0x251950: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251950u;
    SET_GPR_U32(ctx, 31, 0x251958u);
    ctx->pc = 0x251954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251950u;
    // 0x251954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251950u, 0x251958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251958u;
label_251958:
    // 0x251958: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251958u;
    SET_GPR_U32(ctx, 31, 0x251960u);
    ctx->pc = 0x25195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251958u;
    // 0x25195c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251958u, 0x251960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251960u;
label_251960:
    // 0x251960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251964: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251968: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25196c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25196cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251970: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x251970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251974: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251978: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x251978u;
    SET_GPR_U32(ctx, 31, 0x251980u);
    ctx->pc = 0x25197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251978u;
    // 0x25197c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x251978u, 0x251980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251980u;
label_251980:
    // 0x251980: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x251980u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x251984: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x251984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x251988: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x251988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x25198c: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x25198cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x251990: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x251990u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x251994: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x251994u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x251998: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x251998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25199c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25199cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2519a0: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2519a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2519a4: 0xae2c0018  sw          $t4, 0x18($s1)
    ctx->pc = 0x2519a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
    // 0x2519a8: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x2519a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2519ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2519acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2519b0: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x2519b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x2519b4: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x2519b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    // 0x2519b8: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x2519B8u;
    SET_GPR_U32(ctx, 31, 0x2519C0u);
    ctx->pc = 0x2519BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2519B8u;
    // 0x2519bc: 0xae2c0014  sw          $t4, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x2519B8u, 0x2519C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2519C0u;
label_2519c0:
    // 0x2519c0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2519c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2519c4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2519c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2519c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2519c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2519cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2519CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2519D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2519CCu;
        // 0x2519d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2519CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2519D4u;
label_2519d4:
    // 0x2519d4: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x2519d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2519d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2519d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2519dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2519dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2519e0: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x2519e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x2519e4: 0xc093508  jal         func_24D420
    ctx->pc = 0x2519E4u;
    SET_GPR_U32(ctx, 31, 0x2519ECu);
    ctx->pc = 0x2519E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2519E4u;
    // 0x2519e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2519E4u, 0x2519ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2519ECu;
label_2519ec:
    // 0x2519ec: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x2519ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2519f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2519f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2519f4: 0xc093508  jal         func_24D420
    ctx->pc = 0x2519F4u;
    SET_GPR_U32(ctx, 31, 0x2519FCu);
    ctx->pc = 0x2519F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2519F4u;
    // 0x2519f8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2519F4u, 0x2519FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2519FCu;
label_2519fc:
    // 0x2519fc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2519fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x251a00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a04: 0xc093508  jal         func_24D420
    ctx->pc = 0x251A04u;
    SET_GPR_U32(ctx, 31, 0x251A0Cu);
    ctx->pc = 0x251A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A04u;
    // 0x251a08: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251A04u, 0x251A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A0Cu;
label_251a0c:
    // 0x251a0c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x251a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x251a10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a14: 0xc093508  jal         func_24D420
    ctx->pc = 0x251A14u;
    SET_GPR_U32(ctx, 31, 0x251A1Cu);
    ctx->pc = 0x251A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A14u;
    // 0x251a18: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251A14u, 0x251A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A1Cu;
label_251a1c:
    // 0x251a1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x251A1Cu;
    {
        const bool branch_taken_0x251a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251a1c) {
            ctx->pc = 0x251A30u;
            goto label_251a30;
        }
    }
    ctx->pc = 0x251A24u;
    // 0x251a24: 0x0  nop
    ctx->pc = 0x251a24u;
    // NOP
    // 0x251a28: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x251A28u;
    SET_GPR_U32(ctx, 31, 0x251A30u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x251A28u, 0x251A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A30u;
label_251a30:
    // 0x251a30: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251A30u;
    SET_GPR_U32(ctx, 31, 0x251A38u);
    ctx->pc = 0x251A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A30u;
    // 0x251a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251A30u, 0x251A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A38u;
label_251a38:
    // 0x251a38: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251A38u;
    SET_GPR_U32(ctx, 31, 0x251A40u);
    ctx->pc = 0x251A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A38u;
    // 0x251a3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251A38u, 0x251A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A40u;
}
