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

// Function: sub_00257390
// Address: 0x257390 - 0x2574f0
void sub_00257390_0x257390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257390_0x257390");
#endif

    switch (ctx->pc) {
        case 0x25740cu: goto label_25740c;
        case 0x257450u: goto label_257450;
        case 0x25747cu: goto label_25747c;
        case 0x25749cu: goto label_25749c;
        case 0x2574b8u: goto label_2574b8;
        case 0x2574c0u: goto label_2574c0;
        case 0x2574c8u: goto label_2574c8;
        case 0x2574dcu: goto label_2574dc;
        case 0x2574e8u: goto label_2574e8;
        default: break;
    }

    ctx->pc = 0x257390u;

    // 0x257390: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x257390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x257394: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x257394u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x257398: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x25739c: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x25739cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x2573a0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2573a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x2573a4: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x2573a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x2573a8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2573a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2573ac: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x2573acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2573b0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2573b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2573b4: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x2573b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x2573b8: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x2573b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x2573bc: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2573bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2573c0: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x2573c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x2573c4: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x2573c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x2573c8: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x2573c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x2573cc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x2573ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573d0: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2573d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2573d4: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x2573d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x2573d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2573d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573dc: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x2573dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x2573e0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2573e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2573e4: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x2573e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x2573e8: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2573e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573ec: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x2573ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x2573f0: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x2573f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2573f4: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2573f4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x2573f8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2573f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2573fc: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x2573fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x257400: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257400u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257404: 0xc0958d4  jal         func_256350
    ctx->pc = 0x257404u;
    SET_GPR_U32(ctx, 31, 0x25740Cu);
    ctx->pc = 0x257408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257404u;
    // 0x257408: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x257404u, 0x25740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25740Cu;
label_25740c:
    // 0x25740c: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x25740cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257410: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257410u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x257414: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x257414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257418: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x25741c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x25741cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257420: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x257420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x257424: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x257424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257428: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x257428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25742c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25742cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257430: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257430u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257434: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257434u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257438: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x25743c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x25743cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257440: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257440u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x257444: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257448: 0xc07c8ee  jal         func_1F23B8
    ctx->pc = 0x257448u;
    SET_GPR_U32(ctx, 31, 0x257450u);
    ctx->pc = 0x25744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257448u;
    // 0x25744c: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F23B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23B8u, 0x257448u, 0x257450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257450u;
label_257450:
    // 0x257450: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x257450u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257454: 0x31af0004  andi        $t7, $t5, 0x4
    ctx->pc = 0x257454u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x257458: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x257458u;
    {
        const bool branch_taken_0x257458 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257458u;
        // 0x25745c: 0x35af0004  ori         $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x257458) {
            ctx->pc = 0x2574B8u;
            goto label_2574b8;
        }
    }
    ctx->pc = 0x257460u;
    // 0x257460: 0xdfae0078  ld          $t6, 0x78($sp)
    ctx->pc = 0x257460u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x257464: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x257464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x257468: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x257468u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x25746c: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x25746Cu;
    {
        const bool branch_taken_0x25746c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x257470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25746Cu;
        // 0x257470: 0x35af0004  ori         $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25746c) {
            ctx->pc = 0x2574B8u;
            goto label_2574b8;
        }
    }
    ctx->pc = 0x257474u;
    // 0x257474: 0x97af0078  lhu         $t7, 0x78($sp)
    ctx->pc = 0x257474u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x257478: 0xa64f0000  sh          $t7, 0x0($s2)
    ctx->pc = 0x257478u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 15));
label_25747c:
    // 0x25747c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25747cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257480: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257484: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257488: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25748c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25748cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x257490: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x257490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x257494: 0xc093508  jal         func_24D420
    ctx->pc = 0x257494u;
    SET_GPR_U32(ctx, 31, 0x25749Cu);
    ctx->pc = 0x257498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257494u;
    // 0x257498: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257494u, 0x25749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25749Cu;
label_25749c:
    // 0x25749c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25749cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574a0: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x2574a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2574a4: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x2574a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2574a8: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x2574a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2574ac: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x2574acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2574b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2574B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2574B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574B0u;
        // 0x2574b4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2574B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2574B8u;
label_2574b8:
    // 0x2574b8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2574B8u;
    {
        const bool branch_taken_0x2574b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2574BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574B8u;
        // 0x2574bc: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2574b8) {
            ctx->pc = 0x25747Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25747c;
        }
    }
    ctx->pc = 0x2574C0u;
label_2574c0:
    // 0x2574c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2574C0u;
    {
        const bool branch_taken_0x2574c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2574c0) {
            ctx->pc = 0x2574E0u;
            goto label_2574e0;
        }
    }
    ctx->pc = 0x2574C8u;
label_2574c8:
    // 0x2574c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2574c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574cc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2574ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2574d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2574d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2574d4: 0xc093508  jal         func_24D420
    ctx->pc = 0x2574D4u;
    SET_GPR_U32(ctx, 31, 0x2574DCu);
    ctx->pc = 0x2574D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2574D4u;
    // 0x2574d8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2574D4u, 0x2574DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2574DCu;
label_2574dc:
    // 0x2574dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2574dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2574e0:
    // 0x2574e0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2574E0u;
    SET_GPR_U32(ctx, 31, 0x2574E8u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2574E0u, 0x2574E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2574E8u;
label_2574e8:
    // 0x2574e8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2574E8u;
    SET_GPR_U32(ctx, 31, 0x2574F0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2574E8u, 0x2574F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2574F0u;
}
