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

// Function: sub_002574F0
// Address: 0x2574f0 - 0x257658
void sub_002574F0_0x2574f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002574F0_0x2574f0");
#endif

    switch (ctx->pc) {
        case 0x25756cu: goto label_25756c;
        case 0x2575b0u: goto label_2575b0;
        case 0x2575e0u: goto label_2575e0;
        case 0x257600u: goto label_257600;
        case 0x25761cu: goto label_25761c;
        case 0x257624u: goto label_257624;
        case 0x25762cu: goto label_25762c;
        case 0x257640u: goto label_257640;
        case 0x25764cu: goto label_25764c;
        case 0x257654u: goto label_257654;
        default: break;
    }

    ctx->pc = 0x2574f0u;

    // 0x2574f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2574f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2574f4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x2574f4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x2574f8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2574f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x2574fc: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x2574fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x257500: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x257504: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x257504u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x257508: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25750c: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x25750cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x257510: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257514: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x257514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257518: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x257518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x25751c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x25751cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257520: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x257520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x257524: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x257524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257528: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x257528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x25752c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x25752cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257530: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x257530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x257534: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x257534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x257538: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25753c: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x25753cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x257540: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x257540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x257544: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x257544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x257548: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x257548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25754c: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x25754cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x257550: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x257550u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x257554: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x257554u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x257558: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x257558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x25755c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x25755cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x257560: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257560u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257564: 0xc0958d4  jal         func_256350
    ctx->pc = 0x257564u;
    SET_GPR_U32(ctx, 31, 0x25756Cu);
    ctx->pc = 0x257568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257564u;
    // 0x257568: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x257564u, 0x25756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25756Cu;
label_25756c:
    // 0x25756c: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x25756cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257570: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257570u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x257574: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x257574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257578: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x25757c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x25757cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257580: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x257580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x257584: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x257584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257588: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x257588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25758c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25758cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257590: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257590u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257594: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257594u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257598: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x25759c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x25759cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x2575a0: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x2575a0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x2575a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2575a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2575a8: 0xc07c8ee  jal         func_1F23B8
    ctx->pc = 0x2575A8u;
    SET_GPR_U32(ctx, 31, 0x2575B0u);
    ctx->pc = 0x2575ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2575A8u;
    // 0x2575ac: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F23B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23B8u, 0x2575A8u, 0x2575B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2575B0u;
label_2575b0:
    // 0x2575b0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x2575b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2575b4: 0x31af0004  andi        $t7, $t5, 0x4
    ctx->pc = 0x2575b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x2575b8: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x2575B8u;
    {
        const bool branch_taken_0x2575b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2575BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575B8u;
        // 0x2575bc: 0x35af0004  ori         $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575b8) {
            ctx->pc = 0x25761Cu;
            goto label_25761c;
        }
    }
    ctx->pc = 0x2575C0u;
    // 0x2575c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2575c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2575c4: 0xdfae0078  ld          $t6, 0x78($sp)
    ctx->pc = 0x2575c4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2575c8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x2575c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x2575cc: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x2575ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2575d0: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x2575D0u;
    {
        const bool branch_taken_0x2575d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2575D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575D0u;
        // 0x2575d4: 0x35af0004  ori         $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575d0) {
            ctx->pc = 0x25761Cu;
            goto label_25761c;
        }
    }
    ctx->pc = 0x2575D8u;
    // 0x2575d8: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x2575d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2575dc: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x2575dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_2575e0:
    // 0x2575e0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2575e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2575e4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2575e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2575e8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2575e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2575ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2575ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2575f0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2575f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2575f4: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x2575f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x2575f8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2575F8u;
    SET_GPR_U32(ctx, 31, 0x257600u);
    ctx->pc = 0x2575FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2575F8u;
    // 0x2575fc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2575F8u, 0x257600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257600u;
label_257600:
    // 0x257600: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x257600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257604: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x257604u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257608: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x257608u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x25760c: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x25760cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257610: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x257610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x257614: 0x3e00008  jr          $ra
    ctx->pc = 0x257614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257614u;
        // 0x257618: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25761Cu;
label_25761c:
    // 0x25761c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x25761Cu;
    {
        const bool branch_taken_0x25761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25761Cu;
        // 0x257620: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25761c) {
            ctx->pc = 0x2575E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2575e0;
        }
    }
    ctx->pc = 0x257624u;
label_257624:
    // 0x257624: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x257624u;
    {
        const bool branch_taken_0x257624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257624) {
            ctx->pc = 0x257644u;
            goto label_257644;
        }
    }
    ctx->pc = 0x25762Cu;
label_25762c:
    // 0x25762c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25762cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257630: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257634: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257638: 0xc093508  jal         func_24D420
    ctx->pc = 0x257638u;
    SET_GPR_U32(ctx, 31, 0x257640u);
    ctx->pc = 0x25763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257638u;
    // 0x25763c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257638u, 0x257640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257640u;
label_257640:
    // 0x257640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257644:
    // 0x257644: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x257644u;
    SET_GPR_U32(ctx, 31, 0x25764Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257644u, 0x25764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25764Cu;
label_25764c:
    // 0x25764c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x25764Cu;
    SET_GPR_U32(ctx, 31, 0x257654u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25764Cu, 0x257654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257654u;
label_257654:
    // 0x257654: 0x0  nop
    ctx->pc = 0x257654u;
    // NOP
    ctx->pc = 0x257658u;
}
