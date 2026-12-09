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

// Function: sub_001074C0
// Address: 0x1074c0 - 0x107860
void sub_001074C0_0x1074c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001074C0_0x1074c0");
#endif

    switch (ctx->pc) {
        case 0x107500u: goto label_107500;
        case 0x107520u: goto label_107520;
        case 0x10755cu: goto label_10755c;
        case 0x107570u: goto label_107570;
        case 0x107584u: goto label_107584;
        case 0x107594u: goto label_107594;
        case 0x1075b0u: goto label_1075b0;
        case 0x1075c4u: goto label_1075c4;
        case 0x1075c8u: goto label_1075c8;
        case 0x1075d0u: goto label_1075d0;
        case 0x1075e0u: goto label_1075e0;
        case 0x107600u: goto label_107600;
        case 0x107604u: goto label_107604;
        case 0x107618u: goto label_107618;
        case 0x10763cu: goto label_10763c;
        case 0x107664u: goto label_107664;
        case 0x107684u: goto label_107684;
        case 0x1076d8u: goto label_1076d8;
        case 0x107714u: goto label_107714;
        case 0x107720u: goto label_107720;
        case 0x107730u: goto label_107730;
        case 0x107738u: goto label_107738;
        case 0x107758u: goto label_107758;
        case 0x107760u: goto label_107760;
        case 0x107770u: goto label_107770;
        case 0x107784u: goto label_107784;
        case 0x107794u: goto label_107794;
        case 0x1077acu: goto label_1077ac;
        case 0x1077dcu: goto label_1077dc;
        case 0x1077f8u: goto label_1077f8;
        case 0x107808u: goto label_107808;
        case 0x107830u: goto label_107830;
        case 0x107838u: goto label_107838;
        default: break;
    }

    ctx->pc = 0x1074c0u;

    // 0x1074c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1074c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1074c4: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x1074c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x1074c8: 0x25ed7250  addiu       $t5, $t7, 0x7250
    ctx->pc = 0x1074c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x1074cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1074ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1074d0: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x1074d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1074d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1074d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1074d8: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1074d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1074dc: 0x8e0e2a00  lw          $t6, 0x2A00($s0)
    ctx->pc = 0x1074dcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3D1C50u));
    // 0x1074e0: 0x29cf0040  slti        $t7, $t6, 0x40
    ctx->pc = 0x1074e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1074e4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1074E4u;
    {
        const bool branch_taken_0x1074e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074E4u;
        // 0x1074e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074e4) {
            ctx->pc = 0x10750Cu;
            goto label_10750c;
        }
    }
    ctx->pc = 0x1074ECu;
    // 0x1074ec: 0x24040154  addiu       $a0, $zero, 0x154
    ctx->pc = 0x1074ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
    // 0x1074f0: 0x24060154  addiu       $a2, $zero, 0x154
    ctx->pc = 0x1074f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
    // 0x1074f4: 0x1c42018  mult        $a0, $t6, $a0
    ctx->pc = 0x1074f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1074f8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1074F8u;
    SET_GPR_U32(ctx, 31, 0x107500u);
    ctx->pc = 0x1074FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074F8u;
    // 0x1074fc: 0x8d2021  addu        $a0, $a0, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1074F8u, 0x107500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107500u;
label_107500:
    // 0x107500: 0x8e0f2a00  lw          $t7, 0x2A00($s0)
    ctx->pc = 0x107500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10752)));
    // 0x107504: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x107504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x107508: 0xae0f2a00  sw          $t7, 0x2A00($s0)
    ctx->pc = 0x107508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10752), GPR_U32(ctx, 15));
label_10750c:
    // 0x10750c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10750cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107510: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x107510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107514: 0x3e00008  jr          $ra
    ctx->pc = 0x107514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107514u;
        // 0x107518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10751Cu;
    // 0x10751c: 0x0  nop
    ctx->pc = 0x10751cu;
    // NOP
label_107520:
    // 0x107520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x107520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x107524: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x107524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x107528: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10752c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10752cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107530: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x107530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x107534: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x107534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x107538: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x107538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10753c: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x10753Cu;
    {
        const bool branch_taken_0x10753c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x107540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10753Cu;
        // 0x107540: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10753c) {
            ctx->pc = 0x107570u;
            goto label_107570;
        }
    }
    ctx->pc = 0x107544u;
    // 0x107544: 0xae4500f0  sw          $a1, 0xF0($s2)
    ctx->pc = 0x107544u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 5));
    // 0x107548: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x107548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x10754c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x10754cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x107550: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x107550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107554: 0xc068048  jal         func_1A0120
    ctx->pc = 0x107554u;
    SET_GPR_U32(ctx, 31, 0x10755Cu);
    ctx->pc = 0x107558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107554u;
    // 0x107558: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0120u, 0x107554u, 0x10755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10755Cu;
label_10755c:
    // 0x10755c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10755cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107560: 0x504f0004  beql        $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x107560u;
    {
        const bool branch_taken_0x107560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        if (branch_taken_0x107560) {
            ctx->pc = 0x107564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107560u;
            // 0x107564: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107574u;
            goto label_107574;
        }
    }
    ctx->pc = 0x107568u;
    // 0x107568: 0xc068058  jal         func_1A0160
    ctx->pc = 0x107568u;
    SET_GPR_U32(ctx, 31, 0x107570u);
    ctx->pc = 0x10756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107568u;
    // 0x10756c: 0x8e4400f0  lw          $a0, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0160u, 0x107568u, 0x107570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107570u;
label_107570:
    // 0x107570: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x107570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_107574:
    // 0x107574: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x107574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107578: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x107578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10757c: 0xc05d184  jal         func_174610
    ctx->pc = 0x10757Cu;
    SET_GPR_U32(ctx, 31, 0x107584u);
    ctx->pc = 0x107580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10757Cu;
    // 0x107580: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174610u, 0x10757Cu, 0x107584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107584u;
label_107584:
    // 0x107584: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x107584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x107588: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x107588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10758c: 0xc059830  jal         func_1660C0
    ctx->pc = 0x10758Cu;
    SET_GPR_U32(ctx, 31, 0x107594u);
    ctx->pc = 0x107590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10758Cu;
    // 0x107590: 0x248441f0  addiu       $a0, $a0, 0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x10758Cu, 0x107594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107594u;
label_107594:
    // 0x107594: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x107594u;
    {
        const bool branch_taken_0x107594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107594u;
        // 0x107598: 0xae4200f4  sw          $v0, 0xF4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107594) {
            ctx->pc = 0x10777Cu;
            goto label_10777c;
        }
    }
    ctx->pc = 0x10759Cu;
    // 0x10759c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x10759cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1075a0: 0x3c042007  lui         $a0, 0x2007
    ctx->pc = 0x1075a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8199 << 16));
    // 0x1075a4: 0x34840120  ori         $a0, $a0, 0x120
    ctx->pc = 0x1075a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)288);
    // 0x1075a8: 0xc05d19e  jal         func_174678
    ctx->pc = 0x1075A8u;
    SET_GPR_U32(ctx, 31, 0x1075B0u);
    ctx->pc = 0x1075ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075A8u;
    // 0x1075ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174678u, 0x1075A8u, 0x1075B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075B0u;
label_1075b0:
    // 0x1075b0: 0x96450104  lhu         $a1, 0x104($s2)
    ctx->pc = 0x1075b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x1075b4: 0x96460106  lhu         $a2, 0x106($s2)
    ctx->pc = 0x1075b4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 262)));
    // 0x1075b8: 0x8e440100  lw          $a0, 0x100($s2)
    ctx->pc = 0x1075b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1075bc: 0xc05d266  jal         func_174998
    ctx->pc = 0x1075BCu;
    SET_GPR_U32(ctx, 31, 0x1075C4u);
    ctx->pc = 0x1075C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075BCu;
    // 0x1075c0: 0xc64c0108  lwc1        $f12, 0x108($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x174998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174998u, 0x1075BCu, 0x1075C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075C4u;
label_1075c4:
    // 0x1075c4: 0x8e4500f8  lw          $a1, 0xF8($s2)
    ctx->pc = 0x1075c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
label_1075c8:
    // 0x1075c8: 0xc05d282  jal         func_174A08
    ctx->pc = 0x1075C8u;
    SET_GPR_U32(ctx, 31, 0x1075D0u);
    ctx->pc = 0x1075CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075C8u;
    // 0x1075cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A08u, 0x1075C8u, 0x1075D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075D0u;
label_1075d0:
    // 0x1075d0: 0x8e4500fc  lw          $a1, 0xFC($s2)
    ctx->pc = 0x1075d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 252)));
    // 0x1075d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1075d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1075d8: 0xc05d276  jal         func_1749D8
    ctx->pc = 0x1075D8u;
    SET_GPR_U32(ctx, 31, 0x1075E0u);
    ctx->pc = 0x1075DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075D8u;
    // 0x1075dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749D8u, 0x1075D8u, 0x1075E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075E0u;
label_1075e0:
    // 0x1075e0: 0x2a0f000b  slti        $t7, $s0, 0xB
    ctx->pc = 0x1075e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1075e4: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1075E4u;
    {
        const bool branch_taken_0x1075e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1075e4) {
            ctx->pc = 0x1075E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1075E4u;
            // 0x1075e8: 0x8e4500f8  lw          $a1, 0xF8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1075C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1075c8;
        }
    }
    ctx->pc = 0x1075ECu;
    // 0x1075ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1075ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1075f0: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1075f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1075f4: 0x2650010e  addiu       $s0, $s2, 0x10E
    ctx->pc = 0x1075f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 270));
    // 0x1075f8: 0xc05d28e  jal         func_174A38
    ctx->pc = 0x1075F8u;
    SET_GPR_U32(ctx, 31, 0x107600u);
    ctx->pc = 0x1075FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075F8u;
    // 0x1075fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A38u, 0x1075F8u, 0x107600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107600u;
label_107600:
    // 0x107600: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x107600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_107604:
    // 0x107604: 0x2a2f0011  slti        $t7, $s1, 0x11
    ctx->pc = 0x107604u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x107608: 0x15e0007b  bnez        $t7, . + 4 + (0x7B << 2)
    ctx->pc = 0x107608u;
    {
        const bool branch_taken_0x107608 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107608u;
        // 0x10760c: 0x2a2ffff0  slti        $t7, $s1, -0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4294967280) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107608) {
            ctx->pc = 0x1077F8u;
            goto label_1077f8;
        }
    }
    ctx->pc = 0x107610u;
    // 0x107610: 0xc08004c  jal         func_200130
    ctx->pc = 0x107610u;
    SET_GPR_U32(ctx, 31, 0x107618u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x107610u, 0x107618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107618u;
label_107618:
    // 0x107618: 0x866d010c  lh          $t5, 0x10C($s3)
    ctx->pc = 0x107618u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 268)));
    // 0x10761c: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x10761cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x107620: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x107620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x107624: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x107624u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x107628: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x107628u;
    {
        const bool branch_taken_0x107628 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x107628) {
            ctx->pc = 0x10762Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107628u;
            // 0x10762c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x107630u;
            goto label_107630;
        }
    }
    ctx->pc = 0x107630u;
label_107630:
    // 0x107630: 0x7010  mfhi        $t6
    ctx->pc = 0x107630u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x107634: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x107634u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x107638: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x107638u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_10763c:
    // 0x10763c: 0x22e8821  addu        $s1, $s1, $t6
    ctx->pc = 0x10763cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x107640: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x107640u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x107644: 0xa6110000  sh          $s1, 0x0($s0)
    ctx->pc = 0x107644u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x107648: 0x641ffee  bgez        $s2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x107648u;
    {
        const bool branch_taken_0x107648 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x10764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107648u;
        // 0x10764c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107648) {
            ctx->pc = 0x107604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107604;
        }
    }
    ctx->pc = 0x107650u;
    // 0x107650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x107650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107658: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x107658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10765c: 0xc05d2f0  jal         func_174BC0
    ctx->pc = 0x10765Cu;
    SET_GPR_U32(ctx, 31, 0x107664u);
    ctx->pc = 0x107660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10765Cu;
    // 0x107660: 0x24070038  addiu       $a3, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174BC0u, 0x10765Cu, 0x107664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107664u;
label_107664:
    // 0x107664: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x107664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107668: 0x866f015e  lh          $t7, 0x15E($s3)
    ctx->pc = 0x107668u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 350)));
    // 0x10766c: 0x240b0050  addiu       $t3, $zero, 0x50
    ctx->pc = 0x10766cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x107670: 0x866a02be  lh          $t2, 0x2BE($s3)
    ctx->pc = 0x107670u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 702)));
    // 0x107674: 0x266c02c0  addiu       $t4, $s3, 0x2C0
    ctx->pc = 0x107674u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 704));
    // 0x107678: 0x24090026  addiu       $t1, $zero, 0x26
    ctx->pc = 0x107678u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x10767c: 0x1ea8023  subu        $s0, $t7, $t2
    ctx->pc = 0x10767cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x107680: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x107680u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107684:
    // 0x107684: 0x1ab001a  div         $zero, $t5, $t3
    ctx->pc = 0x107684u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x107688: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x107688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x10768c: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10768Cu;
    {
        const bool branch_taken_0x10768c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x10768c) {
            ctx->pc = 0x107690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10768Cu;
            // 0x107690: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x107694u;
            goto label_107694;
        }
    }
    ctx->pc = 0x107694u;
label_107694:
    // 0x107694: 0x7812  mflo        $t7
    ctx->pc = 0x107694u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x107698: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x107698u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x10769c: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x10769cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1076a0: 0xa58f0000  sh          $t7, 0x0($t4)
    ctx->pc = 0x1076a0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1076a4: 0x521fff7  bgez        $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1076A4u;
    {
        const bool branch_taken_0x1076a4 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1076A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076A4u;
        // 0x1076a8: 0x258c0002  addiu       $t4, $t4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076a4) {
            ctx->pc = 0x107684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107684;
        }
    }
    ctx->pc = 0x1076ACu;
    // 0x1076ac: 0x107fc2  srl         $t7, $s0, 31
    ctx->pc = 0x1076acu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x1076b0: 0x240e0028  addiu       $t6, $zero, 0x28
    ctx->pc = 0x1076b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1076b4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1076b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1076b8: 0x20e7018  mult        $t6, $s0, $t6
    ctx->pc = 0x1076b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1076bc: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x1076bcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x1076c0: 0x240b0050  addiu       $t3, $zero, 0x50
    ctx->pc = 0x1076c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1076c4: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1076c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1076c8: 0x264c0110  addiu       $t4, $s2, 0x110
    ctx->pc = 0x1076c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 272));
    // 0x1076cc: 0xa64f010e  sh          $t7, 0x10E($s2)
    ctx->pc = 0x1076ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 270), (uint16_t)GPR_U32(ctx, 15));
    // 0x1076d0: 0x24090026  addiu       $t1, $zero, 0x26
    ctx->pc = 0x1076d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1076d4: 0x20e6821  addu        $t5, $s0, $t6
    ctx->pc = 0x1076d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1076d8:
    // 0x1076d8: 0x1ab001a  div         $zero, $t5, $t3
    ctx->pc = 0x1076d8u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1076dc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1076dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1076e0: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1076E0u;
    {
        const bool branch_taken_0x1076e0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1076e0) {
            ctx->pc = 0x1076E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1076E0u;
            // 0x1076e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1076E8u;
            goto label_1076e8;
        }
    }
    ctx->pc = 0x1076E8u;
label_1076e8:
    // 0x1076e8: 0x7812  mflo        $t7
    ctx->pc = 0x1076e8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1076ec: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x1076ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x1076f0: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1076f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1076f4: 0xa58f0000  sh          $t7, 0x0($t4)
    ctx->pc = 0x1076f4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1076f8: 0x521fff7  bgez        $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1076F8u;
    {
        const bool branch_taken_0x1076f8 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1076FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076F8u;
        // 0x1076fc: 0x258c0002  addiu       $t4, $t4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076f8) {
            ctx->pc = 0x1076D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1076d8;
        }
    }
    ctx->pc = 0x107700u;
    // 0x107700: 0xa640030e  sh          $zero, 0x30E($s2)
    ctx->pc = 0x107700u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 782), (uint16_t)GPR_U32(ctx, 0));
    // 0x107704: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x107704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107708: 0x2653010e  addiu       $s3, $s2, 0x10E
    ctx->pc = 0x107708u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 270));
    // 0x10770c: 0x2651030e  addiu       $s1, $s2, 0x30E
    ctx->pc = 0x10770cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 782));
    // 0x107710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_107714:
    // 0x107714: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x107714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x107718: 0xc05d292  jal         func_174A48
    ctx->pc = 0x107718u;
    SET_GPR_U32(ctx, 31, 0x107720u);
    ctx->pc = 0x10771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107718u;
    // 0x10771c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A48u, 0x107718u, 0x107720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107720u;
label_107720:
    // 0x107720: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x107720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107728: 0xc05d2a4  jal         func_174A90
    ctx->pc = 0x107728u;
    SET_GPR_U32(ctx, 31, 0x107730u);
    ctx->pc = 0x10772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107728u;
    // 0x10772c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A90u, 0x107728u, 0x107730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107730u;
label_107730:
    // 0x107730: 0xc08004c  jal         func_200130
    ctx->pc = 0x107730u;
    SET_GPR_U32(ctx, 31, 0x107738u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x107730u, 0x107738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107738u;
label_107738:
    // 0x107738: 0x284e0000  slti        $t6, $v0, 0x0
    ctx->pc = 0x107738u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x10773c: 0x244f00ff  addiu       $t7, $v0, 0xFF
    ctx->pc = 0x10773cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 255));
    // 0x107740: 0x4e780a  movz        $t7, $v0, $t6
    ctx->pc = 0x107740u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 2));
    // 0x107744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107748: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x107748u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x10774c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x10774cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x107750: 0xc05d2b6  jal         func_174AD8
    ctx->pc = 0x107750u;
    SET_GPR_U32(ctx, 31, 0x107758u);
    ctx->pc = 0x107754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107750u;
    // 0x107754: 0x4f2823  subu        $a1, $v0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174AD8u, 0x107750u, 0x107758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107758u;
label_107758:
    // 0x107758: 0xc08004c  jal         func_200130
    ctx->pc = 0x107758u;
    SET_GPR_U32(ctx, 31, 0x107760u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x107758u, 0x107760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107760u;
label_107760:
    // 0x107760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107768: 0xc05d2c2  jal         func_174B08
    ctx->pc = 0x107768u;
    SET_GPR_U32(ctx, 31, 0x107770u);
    ctx->pc = 0x10776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107768u;
    // 0x10776c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174B08u, 0x107768u, 0x107770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107770u;
label_107770:
    // 0x107770: 0x2a0f000b  slti        $t7, $s0, 0xB
    ctx->pc = 0x107770u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x107774: 0x55e0ffe7  bnel        $t7, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x107774u;
    {
        const bool branch_taken_0x107774 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x107774) {
            ctx->pc = 0x107778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107774u;
            // 0x107778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107714;
        }
    }
    ctx->pc = 0x10777Cu;
label_10777c:
    // 0x10777c: 0xc05e526  jal         func_179498
    ctx->pc = 0x10777Cu;
    SET_GPR_U32(ctx, 31, 0x107784u);
    ctx->pc = 0x107780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10777Cu;
    // 0x107780: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179498u, 0x10777Cu, 0x107784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107784u;
label_107784:
    // 0x107784: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x107784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x107788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x107788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10778c: 0xc059830  jal         func_1660C0
    ctx->pc = 0x10778Cu;
    SET_GPR_U32(ctx, 31, 0x107794u);
    ctx->pc = 0x107790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10778Cu;
    // 0x107790: 0x24844200  addiu       $a0, $a0, 0x4200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x10778Cu, 0x107794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107794u;
label_107794:
    // 0x107794: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x107794u;
    {
        const bool branch_taken_0x107794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107794u;
        // 0x107798: 0xae420310  sw          $v0, 0x310($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 784), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107794) {
            ctx->pc = 0x1077DCu;
            goto label_1077dc;
        }
    }
    ctx->pc = 0x10779Cu;
    // 0x10779c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x10779cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1077a0: 0x3c042007  lui         $a0, 0x2007
    ctx->pc = 0x1077a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8199 << 16));
    // 0x1077a4: 0xc05e53a  jal         func_1794E8
    ctx->pc = 0x1077A4u;
    SET_GPR_U32(ctx, 31, 0x1077ACu);
    ctx->pc = 0x1077A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1077A4u;
    // 0x1077a8: 0x34840121  ori         $a0, $a0, 0x121 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1794E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1794E8u, 0x1077A4u, 0x1077ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1077ACu;
label_1077ac:
    // 0x1077ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1077acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1077b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1077b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1077b4: 0x25ef9c88  addiu       $t7, $t7, -0x6378
    ctx->pc = 0x1077b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941832));
    // 0x1077b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1077b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1077bc: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1077bcu;
    { uint32_t bits = FAST_READ32(0x379C88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1077c0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1077c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1077c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1077c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1077c8: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x1077c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1077cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1077ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1077d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1077d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1077d4: 0x805e73a  j           func_179CE8
    ctx->pc = 0x1077D4u;
    ctx->pc = 0x1077D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1077D4u;
    // 0x1077d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179CE8u, 0x1077D4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1077DCu;
label_1077dc:
    // 0x1077dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1077dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1077e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1077e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1077e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1077e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1077e8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1077e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1077ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1077ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1077f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1077F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1077F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077F0u;
        // 0x1077f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1077F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1077F8u;
label_1077f8:
    // 0x1077f8: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1077F8u;
    {
        const bool branch_taken_0x1077f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1077f8) {
            ctx->pc = 0x107830u;
            goto label_107830;
        }
    }
    ctx->pc = 0x107800u;
    // 0x107800: 0xc08004c  jal         func_200130
    ctx->pc = 0x107800u;
    SET_GPR_U32(ctx, 31, 0x107808u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x107800u, 0x107808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107808u;
label_107808:
    // 0x107808: 0x866d010c  lh          $t5, 0x10C($s3)
    ctx->pc = 0x107808u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 268)));
    // 0x10780c: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x10780cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x107810: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x107810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x107814: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x107814u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x107818: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x107818u;
    {
        const bool branch_taken_0x107818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x107818) {
            ctx->pc = 0x10781Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107818u;
            // 0x10781c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x107820u;
            goto label_107820;
        }
    }
    ctx->pc = 0x107820u;
label_107820:
    // 0x107820: 0x7010  mfhi        $t6
    ctx->pc = 0x107820u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x107824: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x107824u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x107828: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x107828u;
    {
        const bool branch_taken_0x107828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107828u;
        // 0x10782c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107828) {
            ctx->pc = 0x10763Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10763c;
        }
    }
    ctx->pc = 0x107830u;
label_107830:
    // 0x107830: 0xc08004c  jal         func_200130
    ctx->pc = 0x107830u;
    SET_GPR_U32(ctx, 31, 0x107838u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x107830u, 0x107838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107838u;
label_107838:
    // 0x107838: 0x866d010c  lh          $t5, 0x10C($s3)
    ctx->pc = 0x107838u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 268)));
    // 0x10783c: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x10783cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x107840: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x107840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x107844: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x107844u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x107848: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x107848u;
    {
        const bool branch_taken_0x107848 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x107848) {
            ctx->pc = 0x10784Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107848u;
            // 0x10784c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x107850u;
            goto label_107850;
        }
    }
    ctx->pc = 0x107850u;
label_107850:
    // 0x107850: 0x7010  mfhi        $t6
    ctx->pc = 0x107850u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x107854: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x107854u;
    {
        const bool branch_taken_0x107854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107854u;
        // 0x107858: 0x1cd7023  subu        $t6, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107854) {
            ctx->pc = 0x10763Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10763c;
        }
    }
    ctx->pc = 0x10785Cu;
    // 0x10785c: 0x0  nop
    ctx->pc = 0x10785cu;
    // NOP
    ctx->pc = 0x107860u;
}
