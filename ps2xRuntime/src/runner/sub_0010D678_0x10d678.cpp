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

// Function: sub_0010D678
// Address: 0x10d678 - 0x10da18
void sub_0010D678_0x10d678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D678_0x10d678");
#endif

    switch (ctx->pc) {
        case 0x10d6a0u: goto label_10d6a0;
        case 0x10d6f8u: goto label_10d6f8;
        case 0x10d718u: goto label_10d718;
        case 0x10d71cu: goto label_10d71c;
        case 0x10d730u: goto label_10d730;
        case 0x10d778u: goto label_10d778;
        case 0x10d794u: goto label_10d794;
        case 0x10d798u: goto label_10d798;
        case 0x10d7b8u: goto label_10d7b8;
        case 0x10d7d4u: goto label_10d7d4;
        case 0x10d7dcu: goto label_10d7dc;
        case 0x10d7f8u: goto label_10d7f8;
        case 0x10d800u: goto label_10d800;
        case 0x10d81cu: goto label_10d81c;
        case 0x10d824u: goto label_10d824;
        case 0x10d840u: goto label_10d840;
        case 0x10d848u: goto label_10d848;
        case 0x10d864u: goto label_10d864;
        case 0x10d86cu: goto label_10d86c;
        case 0x10d888u: goto label_10d888;
        case 0x10d890u: goto label_10d890;
        case 0x10d8acu: goto label_10d8ac;
        case 0x10d8b4u: goto label_10d8b4;
        case 0x10d8d0u: goto label_10d8d0;
        case 0x10d8d8u: goto label_10d8d8;
        case 0x10d8f8u: goto label_10d8f8;
        case 0x10d900u: goto label_10d900;
        case 0x10d920u: goto label_10d920;
        case 0x10d928u: goto label_10d928;
        case 0x10d948u: goto label_10d948;
        case 0x10d950u: goto label_10d950;
        case 0x10d970u: goto label_10d970;
        case 0x10d978u: goto label_10d978;
        case 0x10d998u: goto label_10d998;
        case 0x10d9a0u: goto label_10d9a0;
        case 0x10d9c0u: goto label_10d9c0;
        case 0x10d9c8u: goto label_10d9c8;
        case 0x10d9e8u: goto label_10d9e8;
        case 0x10d9f0u: goto label_10d9f0;
        case 0x10da10u: goto label_10da10;
        default: break;
    }

    ctx->pc = 0x10d678u;

    // 0x10d678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10d678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10d67c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x10d67cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x10d680: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d684: 0x25ef5ba8  addiu       $t7, $t7, 0x5BA8
    ctx->pc = 0x10d684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23464));
    // 0x10d688: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10d688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10d68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10d68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10d690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10d690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d694: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x10d694u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x10d698: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10d698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d69c: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x10d69cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_10d6a0:
    // 0x10d6a0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d6a4: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x10d6a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10d6a8: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d6a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d6ac: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x10d6acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x10d6b0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x10d6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10d6b4: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x10d6b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10d6b8: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x10D6B8u;
    {
        const bool branch_taken_0x10d6b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6B8u;
        // 0x10d6bc: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6b8) {
            ctx->pc = 0x10D718u;
            goto label_10d718;
        }
    }
    ctx->pc = 0x10D6C0u;
    // 0x10d6c0: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x10d6c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10d6c4: 0x340e8008  ori         $t6, $zero, 0x8008
    ctx->pc = 0x10d6c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10d6c8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x10d6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10d6cc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d6d0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10d6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d6d4: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10d6d4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10d6d8: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x10D6D8u;
    {
        const bool branch_taken_0x10d6d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6D8u;
        // 0x10d6dc: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6d8) {
            ctx->pc = 0x10D718u;
            goto label_10d718;
        }
    }
    ctx->pc = 0x10D6E0u;
    // 0x10d6e0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10d6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10d6e4: 0x25ce5018  addiu       $t6, $t6, 0x5018
    ctx->pc = 0x10d6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20504));
    // 0x10d6e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d6ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10d6ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d6f0: 0x1a00008  jr          $t5
    ctx->pc = 0x10D6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10D6F8u: goto label_10d6f8;
            case 0x10D718u: goto label_10d718;
            case 0x10D8D8u: goto label_10d8d8;
            case 0x10D900u: goto label_10d900;
            case 0x10D928u: goto label_10d928;
            case 0x10D950u: goto label_10d950;
            case 0x10D978u: goto label_10d978;
            case 0x10D9A0u: goto label_10d9a0;
            case 0x10D9C8u: goto label_10d9c8;
            case 0x10D9F0u: goto label_10d9f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D6F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10D6F8u;
label_10d6f8:
    // 0x10d6f8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d6fc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d700: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d704: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d704u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d70c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d710: 0xc043a0c  jal         func_10E830
    ctx->pc = 0x10D710u;
    SET_GPR_U32(ctx, 31, 0x10D718u);
    ctx->pc = 0x10D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D710u;
    // 0x10d714: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E830u, 0x10D710u, 0x10D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D718u;
label_10d718:
    // 0x10d718: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10d718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10d71c:
    // 0x10d71c: 0x2e2f0048  sltiu       $t7, $s1, 0x48
    ctx->pc = 0x10d71cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x10d720: 0x15e0ffdf  bnez        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x10D720u;
    {
        const bool branch_taken_0x10d720 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D720u;
        // 0x10d724: 0x240e000c  addiu       $t6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d720) {
            ctx->pc = 0x10D6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d6a0;
        }
    }
    ctx->pc = 0x10D728u;
    // 0x10d728: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10d728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d72c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10d72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_10d730:
    // 0x10d730: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10d730u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d734: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x10d734u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10d738: 0x1f06821  addu        $t5, $t7, $s0
    ctx->pc = 0x10d738u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10d73c: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x10d73cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x10d740: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10d740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10d744: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x10D744u;
    {
        const bool branch_taken_0x10d744 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D744u;
        // 0x10d748: 0x340f8008  ori         $t7, $zero, 0x8008 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d744) {
            ctx->pc = 0x10D794u;
            goto label_10d794;
        }
    }
    ctx->pc = 0x10D74Cu;
    // 0x10d74c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x10d74cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x10d750: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10d750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d754: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10d754u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10d758: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x10D758u;
    {
        const bool branch_taken_0x10d758 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D758u;
        // 0x10d75c: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d758) {
            ctx->pc = 0x10D794u;
            goto label_10d794;
        }
    }
    ctx->pc = 0x10D760u;
    // 0x10d760: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10d760u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10d764: 0x25ce5040  addiu       $t6, $t6, 0x5040
    ctx->pc = 0x10d764u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20544));
    // 0x10d768: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d76c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10d76cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d770: 0x1a00008  jr          $t5
    ctx->pc = 0x10D770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10D778u: goto label_10d778;
            case 0x10D794u: goto label_10d794;
            case 0x10D7B8u: goto label_10d7b8;
            case 0x10D7DCu: goto label_10d7dc;
            case 0x10D800u: goto label_10d800;
            case 0x10D824u: goto label_10d824;
            case 0x10D848u: goto label_10d848;
            case 0x10D86Cu: goto label_10d86c;
            case 0x10D890u: goto label_10d890;
            case 0x10D8B4u: goto label_10d8b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D770u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10D778u;
label_10d778:
    // 0x10d778: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d77c: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d77cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d780: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d788: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d78c: 0xc043a32  jal         func_10E8C8
    ctx->pc = 0x10D78Cu;
    SET_GPR_U32(ctx, 31, 0x10D794u);
    ctx->pc = 0x10D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D78Cu;
    // 0x10d790: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E8C8u, 0x10D78Cu, 0x10D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D794u;
label_10d794:
    // 0x10d794: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10d794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10d798:
    // 0x10d798: 0x2e2f0080  sltiu       $t7, $s1, 0x80
    ctx->pc = 0x10d798u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10d79c: 0x55e0ffe4  bnel        $t7, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x10D79Cu;
    {
        const bool branch_taken_0x10d79c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d79c) {
            ctx->pc = 0x10D7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D79Cu;
            // 0x10d7a0: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d730;
        }
    }
    ctx->pc = 0x10D7A4u;
    // 0x10d7a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d7a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d7a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10d7a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d7ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10d7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x10D7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7B0u;
        // 0x10d7b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D7B8u;
label_10d7b8:
    // 0x10d7b8: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d7bc: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d7bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d7c0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d7c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d7c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7c8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d7cc: 0xc043aa2  jal         func_10EA88
    ctx->pc = 0x10D7CCu;
    SET_GPR_U32(ctx, 31, 0x10D7D4u);
    ctx->pc = 0x10D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D7CCu;
    // 0x10d7d0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA88u, 0x10D7CCu, 0x10D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D7D4u;
label_10d7d4:
    // 0x10d7d4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x10D7D4u;
    {
        const bool branch_taken_0x10d7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7D4u;
        // 0x10d7d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d7d4) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D7DCu;
label_10d7dc:
    // 0x10d7dc: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d7e0: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d7e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d7e4: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d7e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7ec: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d7f0: 0xc043afc  jal         func_10EBF0
    ctx->pc = 0x10D7F0u;
    SET_GPR_U32(ctx, 31, 0x10D7F8u);
    ctx->pc = 0x10D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D7F0u;
    // 0x10d7f4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EBF0u, 0x10D7F0u, 0x10D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D7F8u;
label_10d7f8:
    // 0x10d7f8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x10D7F8u;
    {
        const bool branch_taken_0x10d7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7F8u;
        // 0x10d7fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d7f8) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D800u;
label_10d800:
    // 0x10d800: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d804: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d808: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d810: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d814: 0xc043b64  jal         func_10ED90
    ctx->pc = 0x10D814u;
    SET_GPR_U32(ctx, 31, 0x10D81Cu);
    ctx->pc = 0x10D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D814u;
    // 0x10d818: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ED90u, 0x10D814u, 0x10D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D81Cu;
label_10d81c:
    // 0x10d81c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x10D81Cu;
    {
        const bool branch_taken_0x10d81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D81Cu;
        // 0x10d820: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d81c) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D824u;
label_10d824:
    // 0x10d824: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d828: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d82c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d82cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d834: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d838: 0xc043c62  jal         func_10F188
    ctx->pc = 0x10D838u;
    SET_GPR_U32(ctx, 31, 0x10D840u);
    ctx->pc = 0x10D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D838u;
    // 0x10d83c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F188u, 0x10D838u, 0x10D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D840u;
label_10d840:
    // 0x10d840: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x10D840u;
    {
        const bool branch_taken_0x10d840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D840u;
        // 0x10d844: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d840) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D848u;
label_10d848:
    // 0x10d848: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d84c: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d84cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d850: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d850u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d858: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d85c: 0xc043ce0  jal         func_10F380
    ctx->pc = 0x10D85Cu;
    SET_GPR_U32(ctx, 31, 0x10D864u);
    ctx->pc = 0x10D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D85Cu;
    // 0x10d860: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F380u, 0x10D85Cu, 0x10D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D864u;
label_10d864:
    // 0x10d864: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x10D864u;
    {
        const bool branch_taken_0x10d864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D864u;
        // 0x10d868: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d864) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D86Cu;
label_10d86c:
    // 0x10d86c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d870: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d874: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d874u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d87c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d880: 0xc043ca2  jal         func_10F288
    ctx->pc = 0x10D880u;
    SET_GPR_U32(ctx, 31, 0x10D888u);
    ctx->pc = 0x10D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D880u;
    // 0x10d884: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F288u, 0x10D880u, 0x10D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D888u;
label_10d888:
    // 0x10d888: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x10D888u;
    {
        const bool branch_taken_0x10d888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D888u;
        // 0x10d88c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d888) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D890u;
label_10d890:
    // 0x10d890: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d894: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d894u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d898: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d8a0: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d8a4: 0xc043bbe  jal         func_10EEF8
    ctx->pc = 0x10D8A4u;
    SET_GPR_U32(ctx, 31, 0x10D8ACu);
    ctx->pc = 0x10D8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D8A4u;
    // 0x10d8a8: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEF8u, 0x10D8A4u, 0x10D8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D8ACu;
label_10d8ac:
    // 0x10d8ac: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x10D8ACu;
    {
        const bool branch_taken_0x10d8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D8ACu;
        // 0x10d8b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d8ac) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D8B4u;
label_10d8b4:
    // 0x10d8b4: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d8b8: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d8b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d8bc: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d8bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d8c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d8c4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d8c8: 0xc043c22  jal         func_10F088
    ctx->pc = 0x10D8C8u;
    SET_GPR_U32(ctx, 31, 0x10D8D0u);
    ctx->pc = 0x10D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D8C8u;
    // 0x10d8cc: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F088u, 0x10D8C8u, 0x10D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D8D0u;
label_10d8d0:
    // 0x10d8d0: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x10D8D0u;
    {
        const bool branch_taken_0x10d8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D8D0u;
        // 0x10d8d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d8d0) {
            ctx->pc = 0x10D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d798;
        }
    }
    ctx->pc = 0x10D8D8u;
label_10d8d8:
    // 0x10d8d8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d8dc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d8e0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d8e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d8e4: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d8e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d8e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d8ec: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d8f0: 0xc043a8c  jal         func_10EA30
    ctx->pc = 0x10D8F0u;
    SET_GPR_U32(ctx, 31, 0x10D8F8u);
    ctx->pc = 0x10D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D8F0u;
    // 0x10d8f4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA30u, 0x10D8F0u, 0x10D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D8F8u;
label_10d8f8:
    // 0x10d8f8: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x10D8F8u;
    {
        const bool branch_taken_0x10d8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D8F8u;
        // 0x10d8fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d8f8) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D900u;
label_10d900:
    // 0x10d900: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d904: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d904u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d908: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d90c: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d90cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d914: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d918: 0xc043ae6  jal         func_10EB98
    ctx->pc = 0x10D918u;
    SET_GPR_U32(ctx, 31, 0x10D920u);
    ctx->pc = 0x10D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D918u;
    // 0x10d91c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB98u, 0x10D918u, 0x10D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D920u;
label_10d920:
    // 0x10d920: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x10D920u;
    {
        const bool branch_taken_0x10d920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D920u;
        // 0x10d924: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d920) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D928u;
label_10d928:
    // 0x10d928: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d92c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d92cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d930: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d934: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d934u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d93c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d940: 0xc043b4e  jal         func_10ED38
    ctx->pc = 0x10D940u;
    SET_GPR_U32(ctx, 31, 0x10D948u);
    ctx->pc = 0x10D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D940u;
    // 0x10d944: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ED38u, 0x10D940u, 0x10D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D948u;
label_10d948:
    // 0x10d948: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x10D948u;
    {
        const bool branch_taken_0x10d948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D948u;
        // 0x10d94c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d948) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D950u;
label_10d950:
    // 0x10d950: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d954: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d958: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d95c: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d95cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d964: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d968: 0xc043c58  jal         func_10F160
    ctx->pc = 0x10D968u;
    SET_GPR_U32(ctx, 31, 0x10D970u);
    ctx->pc = 0x10D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D968u;
    // 0x10d96c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F160u, 0x10D968u, 0x10D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D970u;
label_10d970:
    // 0x10d970: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x10D970u;
    {
        const bool branch_taken_0x10d970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D970u;
        // 0x10d974: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d970) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D978u;
label_10d978:
    // 0x10d978: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d97c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d97cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d980: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d984: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d98c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d990: 0xc043cd6  jal         func_10F358
    ctx->pc = 0x10D990u;
    SET_GPR_U32(ctx, 31, 0x10D998u);
    ctx->pc = 0x10D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D990u;
    // 0x10d994: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F358u, 0x10D990u, 0x10D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D998u;
label_10d998:
    // 0x10d998: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x10D998u;
    {
        const bool branch_taken_0x10d998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D998u;
        // 0x10d99c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d998) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D9A0u;
label_10d9a0:
    // 0x10d9a0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d9a4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d9a8: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d9a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d9ac: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d9acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d9b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9b4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d9b8: 0xc043ca0  jal         func_10F280
    ctx->pc = 0x10D9B8u;
    SET_GPR_U32(ctx, 31, 0x10D9C0u);
    ctx->pc = 0x10D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D9B8u;
    // 0x10d9bc: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F280u, 0x10D9B8u, 0x10D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D9C0u;
label_10d9c0:
    // 0x10d9c0: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x10D9C0u;
    {
        const bool branch_taken_0x10d9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D9C0u;
        // 0x10d9c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d9c0) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D9C8u;
label_10d9c8:
    // 0x10d9c8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d9cc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d9d0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d9d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d9d4: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d9d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9dc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d9e0: 0xc043ba8  jal         func_10EEA0
    ctx->pc = 0x10D9E0u;
    SET_GPR_U32(ctx, 31, 0x10D9E8u);
    ctx->pc = 0x10D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D9E0u;
    // 0x10d9e4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEA0u, 0x10D9E0u, 0x10D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D9E8u;
label_10d9e8:
    // 0x10d9e8: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x10D9E8u;
    {
        const bool branch_taken_0x10d9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D9E8u;
        // 0x10d9ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d9e8) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10D9F0u;
label_10d9f0:
    // 0x10d9f0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d9f4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d9f8: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d9f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d9fc: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d9fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10da00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10da00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da04: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10da04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10da08: 0xc043c0c  jal         func_10F030
    ctx->pc = 0x10DA08u;
    SET_GPR_U32(ctx, 31, 0x10DA10u);
    ctx->pc = 0x10DA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DA08u;
    // 0x10da0c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F030u, 0x10DA08u, 0x10DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DA10u;
label_10da10:
    // 0x10da10: 0x1000ff42  b           . + 4 + (-0xBE << 2)
    ctx->pc = 0x10DA10u;
    {
        const bool branch_taken_0x10da10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA10u;
        // 0x10da14: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da10) {
            ctx->pc = 0x10D71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d71c;
        }
    }
    ctx->pc = 0x10DA18u;
}
