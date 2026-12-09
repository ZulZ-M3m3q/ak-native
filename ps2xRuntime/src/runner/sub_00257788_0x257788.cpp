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

// Function: sub_00257788
// Address: 0x257788 - 0x2578b8
void sub_00257788_0x257788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257788_0x257788");
#endif

    switch (ctx->pc) {
        case 0x257804u: goto label_257804;
        case 0x257848u: goto label_257848;
        case 0x257868u: goto label_257868;
        case 0x257884u: goto label_257884;
        case 0x25788cu: goto label_25788c;
        case 0x2578a0u: goto label_2578a0;
        case 0x2578acu: goto label_2578ac;
        case 0x2578b4u: goto label_2578b4;
        default: break;
    }

    ctx->pc = 0x257788u;

    // 0x257788: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x257788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x25778c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x25778cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x257790: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x257794: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x257794u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x257798: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x25779c: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x25779cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x2577a0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2577a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2577a4: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x2577a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2577a8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2577a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2577ac: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x2577acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x2577b0: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x2577b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x2577b4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2577b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2577b8: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x2577b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x2577bc: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x2577bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x2577c0: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x2577c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x2577c4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x2577c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577c8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2577c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2577cc: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x2577ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x2577d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2577d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577d4: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x2577d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x2577d8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2577d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2577dc: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x2577dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x2577e0: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2577e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577e4: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x2577e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x2577e8: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x2577e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2577ec: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2577ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x2577f0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2577f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2577f4: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x2577f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2577f8: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x2577f8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2577fc: 0xc0958d4  jal         func_256350
    ctx->pc = 0x2577FCu;
    SET_GPR_U32(ctx, 31, 0x257804u);
    ctx->pc = 0x257800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2577FCu;
    // 0x257800: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x2577FCu, 0x257804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257804u;
label_257804:
    // 0x257804: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x257804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257808: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257808u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x25780c: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x25780cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257810: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x257810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257814: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x257814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257818: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x257818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25781c: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x25781cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257820: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x257824: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x257824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257828: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25782c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x25782cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257830: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257834: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x257834u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257838: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257838u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x25783c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25783cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257840: 0xc07c91a  jal         func_1F2468
    ctx->pc = 0x257840u;
    SET_GPR_U32(ctx, 31, 0x257848u);
    ctx->pc = 0x257844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257840u;
    // 0x257844: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2468u, 0x257840u, 0x257848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257848u;
label_257848:
    // 0x257848: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25784c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25784cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257850: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257854: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257858: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x257858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25785c: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x25785cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x257860: 0xc093508  jal         func_24D420
    ctx->pc = 0x257860u;
    SET_GPR_U32(ctx, 31, 0x257868u);
    ctx->pc = 0x257864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257860u;
    // 0x257864: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257860u, 0x257868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257868u;
label_257868:
    // 0x257868: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x257868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25786c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x25786cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257870: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x257870u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x257874: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x257874u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257878: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x257878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x25787c: 0x3e00008  jr          $ra
    ctx->pc = 0x25787Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25787Cu;
        // 0x257880: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25787Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257884u;
label_257884:
    // 0x257884: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x257884u;
    {
        const bool branch_taken_0x257884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257884) {
            ctx->pc = 0x2578A4u;
            goto label_2578a4;
        }
    }
    ctx->pc = 0x25788Cu;
label_25788c:
    // 0x25788c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25788cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257890: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257894: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257898: 0xc093508  jal         func_24D420
    ctx->pc = 0x257898u;
    SET_GPR_U32(ctx, 31, 0x2578A0u);
    ctx->pc = 0x25789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257898u;
    // 0x25789c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257898u, 0x2578A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2578A0u;
label_2578a0:
    // 0x2578a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2578a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2578a4:
    // 0x2578a4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2578A4u;
    SET_GPR_U32(ctx, 31, 0x2578ACu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2578A4u, 0x2578ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2578ACu;
label_2578ac:
    // 0x2578ac: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2578ACu;
    SET_GPR_U32(ctx, 31, 0x2578B4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2578ACu, 0x2578B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2578B4u;
label_2578b4:
    // 0x2578b4: 0x0  nop
    ctx->pc = 0x2578b4u;
    // NOP
    ctx->pc = 0x2578b8u;
}
