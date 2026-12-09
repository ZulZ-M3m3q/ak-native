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

// Function: sub_00257658
// Address: 0x257658 - 0x257788
void sub_00257658_0x257658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257658_0x257658");
#endif

    switch (ctx->pc) {
        case 0x2576d4u: goto label_2576d4;
        case 0x257718u: goto label_257718;
        case 0x257738u: goto label_257738;
        case 0x257754u: goto label_257754;
        case 0x25775cu: goto label_25775c;
        case 0x257770u: goto label_257770;
        case 0x25777cu: goto label_25777c;
        case 0x257784u: goto label_257784;
        default: break;
    }

    ctx->pc = 0x257658u;

    // 0x257658: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x257658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x25765c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x25765cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x257660: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x257664: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x257664u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x257668: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x25766c: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x25766cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x257670: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257674: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x257674u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x257678: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25767c: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x25767cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257680: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x257680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x257684: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x257684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257688: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x257688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x25768c: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x25768cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257690: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x257690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x257694: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x257694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257698: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x257698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x25769c: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x25769cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x2576a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2576a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576a4: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x2576a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x2576a8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2576a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2576ac: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x2576acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x2576b0: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2576b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576b4: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x2576b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x2576b8: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x2576b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2576bc: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2576bcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x2576c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2576c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2576c4: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x2576c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2576c8: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x2576c8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2576cc: 0xc0958d4  jal         func_256350
    ctx->pc = 0x2576CCu;
    SET_GPR_U32(ctx, 31, 0x2576D4u);
    ctx->pc = 0x2576D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2576CCu;
    // 0x2576d0: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x2576CCu, 0x2576D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2576D4u;
label_2576d4:
    // 0x2576d4: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x2576d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2576d8: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x2576d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x2576dc: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x2576dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2576e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2576e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576e4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x2576e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x2576e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2576e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576ec: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x2576ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x2576f0: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x2576f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x2576f4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2576f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2576f8: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x2576f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2576fc: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x2576fcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257700: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257704: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x257704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257708: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257708u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x25770c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25770cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257710: 0xc07c8ee  jal         func_1F23B8
    ctx->pc = 0x257710u;
    SET_GPR_U32(ctx, 31, 0x257718u);
    ctx->pc = 0x257714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257710u;
    // 0x257714: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F23B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23B8u, 0x257710u, 0x257718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257718u;
label_257718:
    // 0x257718: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25771c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25771cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257720: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257724: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257728: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x257728u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25772c: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x25772cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x257730: 0xc093508  jal         func_24D420
    ctx->pc = 0x257730u;
    SET_GPR_U32(ctx, 31, 0x257738u);
    ctx->pc = 0x257734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257730u;
    // 0x257734: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257730u, 0x257738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257738u;
label_257738:
    // 0x257738: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x257738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25773c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x25773cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257740: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x257740u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x257744: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x257744u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257748: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x257748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x25774c: 0x3e00008  jr          $ra
    ctx->pc = 0x25774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25774Cu;
        // 0x257750: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257754u;
label_257754:
    // 0x257754: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x257754u;
    {
        const bool branch_taken_0x257754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257754) {
            ctx->pc = 0x257774u;
            goto label_257774;
        }
    }
    ctx->pc = 0x25775Cu;
label_25775c:
    // 0x25775c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25775cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257760: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257764: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257768: 0xc093508  jal         func_24D420
    ctx->pc = 0x257768u;
    SET_GPR_U32(ctx, 31, 0x257770u);
    ctx->pc = 0x25776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257768u;
    // 0x25776c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257768u, 0x257770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257770u;
label_257770:
    // 0x257770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257774:
    // 0x257774: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x257774u;
    SET_GPR_U32(ctx, 31, 0x25777Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257774u, 0x25777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25777Cu;
label_25777c:
    // 0x25777c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25777Cu;
    SET_GPR_U32(ctx, 31, 0x257784u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25777Cu, 0x257784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257784u;
label_257784:
    // 0x257784: 0x0  nop
    ctx->pc = 0x257784u;
    // NOP
    ctx->pc = 0x257788u;
}
