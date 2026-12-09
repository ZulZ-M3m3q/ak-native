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

// Function: sub_00257260
// Address: 0x257260 - 0x257390
void sub_00257260_0x257260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257260_0x257260");
#endif

    switch (ctx->pc) {
        case 0x2572dcu: goto label_2572dc;
        case 0x257320u: goto label_257320;
        case 0x257340u: goto label_257340;
        case 0x25735cu: goto label_25735c;
        case 0x257364u: goto label_257364;
        case 0x257378u: goto label_257378;
        case 0x257384u: goto label_257384;
        case 0x25738cu: goto label_25738c;
        default: break;
    }

    ctx->pc = 0x257260u;

    // 0x257260: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x257260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x257264: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x257264u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x257268: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x25726c: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x25726cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x257270: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x257274: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x257274u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x257278: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25727c: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x25727cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x257280: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257284: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x257284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257288: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x257288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x25728c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x25728cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257290: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x257290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x257294: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x257294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257298: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x257298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x25729c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x25729cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2572a0: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2572a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2572a4: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x2572a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x2572a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2572a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2572ac: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x2572acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x2572b0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2572b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2572b4: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x2572b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x2572b8: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2572b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2572bc: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x2572bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x2572c0: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x2572c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2572c4: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2572c4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x2572c8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2572c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2572cc: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x2572ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2572d0: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x2572d0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2572d4: 0xc0958d4  jal         func_256350
    ctx->pc = 0x2572D4u;
    SET_GPR_U32(ctx, 31, 0x2572DCu);
    ctx->pc = 0x2572D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2572D4u;
    // 0x2572d8: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x2572D4u, 0x2572DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2572DCu;
label_2572dc:
    // 0x2572dc: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x2572dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2572e0: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x2572e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x2572e4: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x2572e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2572e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2572e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2572ec: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x2572ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x2572f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2572f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2572f4: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x2572f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x2572f8: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x2572f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x2572fc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2572fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257300: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257304: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257304u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257308: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x25730c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x25730cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257310: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257310u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x257314: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257318: 0xc07c8c2  jal         func_1F2308
    ctx->pc = 0x257318u;
    SET_GPR_U32(ctx, 31, 0x257320u);
    ctx->pc = 0x25731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257318u;
    // 0x25731c: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2308u, 0x257318u, 0x257320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257320u;
label_257320:
    // 0x257320: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257320u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257324: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257328: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25732c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25732cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257330: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x257330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x257334: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x257334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x257338: 0xc093508  jal         func_24D420
    ctx->pc = 0x257338u;
    SET_GPR_U32(ctx, 31, 0x257340u);
    ctx->pc = 0x25733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257338u;
    // 0x25733c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257338u, 0x257340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257340u;
label_257340:
    // 0x257340: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x257340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257344: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x257344u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257348: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x257348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x25734c: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x25734cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257350: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x257350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x257354: 0x3e00008  jr          $ra
    ctx->pc = 0x257354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257354u;
        // 0x257358: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25735Cu;
label_25735c:
    // 0x25735c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25735Cu;
    {
        const bool branch_taken_0x25735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25735c) {
            ctx->pc = 0x25737Cu;
            goto label_25737c;
        }
    }
    ctx->pc = 0x257364u;
label_257364:
    // 0x257364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257368: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25736c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25736cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257370: 0xc093508  jal         func_24D420
    ctx->pc = 0x257370u;
    SET_GPR_U32(ctx, 31, 0x257378u);
    ctx->pc = 0x257374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257370u;
    // 0x257374: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257370u, 0x257378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257378u;
label_257378:
    // 0x257378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25737c:
    // 0x25737c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25737Cu;
    SET_GPR_U32(ctx, 31, 0x257384u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25737Cu, 0x257384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257384u;
label_257384:
    // 0x257384: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x257384u;
    SET_GPR_U32(ctx, 31, 0x25738Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x257384u, 0x25738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25738Cu;
label_25738c:
    // 0x25738c: 0x0  nop
    ctx->pc = 0x25738cu;
    // NOP
    ctx->pc = 0x257390u;
}
