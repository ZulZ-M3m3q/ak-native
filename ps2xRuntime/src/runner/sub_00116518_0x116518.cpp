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

// Function: sub_00116518
// Address: 0x116518 - 0x1166b8
void sub_00116518_0x116518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116518_0x116518");
#endif

    switch (ctx->pc) {
        case 0x116580u: goto label_116580;
        case 0x116584u: goto label_116584;
        case 0x116588u: goto label_116588;
        case 0x116598u: goto label_116598;
        case 0x1165acu: goto label_1165ac;
        case 0x116604u: goto label_116604;
        case 0x116620u: goto label_116620;
        case 0x116640u: goto label_116640;
        case 0x116648u: goto label_116648;
        case 0x116684u: goto label_116684;
        default: break;
    }

    ctx->pc = 0x116518u;

    // 0x116518: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x116518u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11651c: 0x24af0001  addiu       $t7, $a1, 0x1
    ctx->pc = 0x11651cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x116520: 0xad7018  mult        $t6, $a1, $t5
    ctx->pc = 0x116520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x116524: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x116524u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x116528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x116528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11652c: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x11652cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116530: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116534: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116538: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11653c: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x11653cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x116540: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x116540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x116544: 0x25d000c0  addiu       $s0, $t6, 0xC0
    ctx->pc = 0x116544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
    // 0x116548: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x116548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x11654c: 0xae000270  sw          $zero, 0x270($s0)
    ctx->pc = 0x11654cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 0));
    // 0x116550: 0x8e0d0260  lw          $t5, 0x260($s0)
    ctx->pc = 0x116550u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
    // 0x116554: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x116554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116558: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x116558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11655c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11655cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116560: 0x11ae002f  beq         $t5, $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x116560u;
    {
        const bool branch_taken_0x116560 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x116564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116560u;
        // 0x116564: 0x25ef00c0  addiu       $t7, $t7, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116560) {
            ctx->pc = 0x116620u;
            goto label_116620;
        }
    }
    ctx->pc = 0x116568u;
    // 0x116568: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x116568u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11656c: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11656Cu;
    {
        const bool branch_taken_0x11656c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11656c) {
            ctx->pc = 0x116570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11656Cu;
            // 0x116570: 0x8e060270  lw          $a2, 0x270($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116588u;
            goto label_116588;
        }
    }
    ctx->pc = 0x116574u;
    // 0x116574: 0x55a00004  bnel        $t5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116574u;
    {
        const bool branch_taken_0x116574 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x116574) {
            ctx->pc = 0x116578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116574u;
            // 0x116578: 0x8e060270  lw          $a2, 0x270($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116588u;
            goto label_116588;
        }
    }
    ctx->pc = 0x11657Cu;
    // 0x11657c: 0x8e0f0244  lw          $t7, 0x244($s0)
    ctx->pc = 0x11657cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 580)));
label_116580:
    // 0x116580: 0xae0f0270  sw          $t7, 0x270($s0)
    ctx->pc = 0x116580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 15));
label_116584:
    // 0x116584: 0x8e060270  lw          $a2, 0x270($s0)
    ctx->pc = 0x116584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
label_116588:
    // 0x116588: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x116588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11658c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11658cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116590: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x116590u;
    SET_GPR_U32(ctx, 31, 0x116598u);
    ctx->pc = 0x116594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116590u;
    // 0x116594: 0x24845ea8  addiu       $a0, $a0, 0x5EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x116590u, 0x116598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116598u;
label_116598:
    // 0x116598: 0x8e0f0270  lw          $t7, 0x270($s0)
    ctx->pc = 0x116598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
    // 0x11659c: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x11659Cu;
    {
        const bool branch_taken_0x11659c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1165A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11659Cu;
        // 0x1165a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11659c) {
            ctx->pc = 0x116608u;
            goto label_116608;
        }
    }
    ctx->pc = 0x1165A4u;
    // 0x1165a4: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1165A4u;
    SET_GPR_U32(ctx, 31, 0x1165ACu);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1165A4u, 0x1165ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1165ACu;
label_1165ac:
    // 0x1165ac: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1165acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1165b0: 0x8e0e0270  lw          $t6, 0x270($s0)
    ctx->pc = 0x1165b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
    // 0x1165b4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1165b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1165b8: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1165b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1165bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1165bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1165c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1165c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1165c4: 0x25efa0d8  addiu       $t7, $t7, -0x5F28
    ctx->pc = 0x1165c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942936));
    // 0x1165c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1165c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1165cc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1165ccu;
    { uint32_t bits = FAST_READ32(0x37A0D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1165d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1165d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1165d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1165d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1165d8: 0x25efa0dc  addiu       $t7, $t7, -0x5F24
    ctx->pc = 0x1165d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942940));
    // 0x1165dc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1165dcu;
    { uint32_t bits = FAST_READ32(0x37A0DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1165e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1165e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1165e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1165e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1165e8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1165e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1165ec: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1165ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1165f0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1165F0u;
    {
        const bool branch_taken_0x1165f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1165F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1165F0u;
        // 0x1165f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1165f0) {
            ctx->pc = 0x116608u;
            goto label_116608;
        }
    }
    ctx->pc = 0x1165F8u;
    // 0x1165f8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1165f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1165fc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1165FCu;
    SET_GPR_U32(ctx, 31, 0x116604u);
    ctx->pc = 0x116600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1165FCu;
    // 0x116600: 0x24845ed0  addiu       $a0, $a0, 0x5ED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1165FCu, 0x116604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116604u;
label_116604:
    // 0x116604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x116604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_116608:
    // 0x116608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11660c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11660cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x116610: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x116610u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116614: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x116614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116618: 0x3e00008  jr          $ra
    ctx->pc = 0x116618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116618u;
        // 0x11661c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116620u;
label_116620:
    // 0x116620: 0x8dee0250  lw          $t6, 0x250($t7)
    ctx->pc = 0x116620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 592)));
    // 0x116624: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x116624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116628: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x116628u;
    {
        const bool branch_taken_0x116628 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x11662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116628u;
        // 0x11662c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116628) {
            ctx->pc = 0x116640u;
            goto label_116640;
        }
    }
    ctx->pc = 0x116630u;
    // 0x116630: 0x55cfffd5  bnel        $t6, $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x116630u;
    {
        const bool branch_taken_0x116630 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x116630) {
            ctx->pc = 0x116634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116630u;
            // 0x116634: 0x8e060270  lw          $a2, 0x270($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116588;
        }
    }
    ctx->pc = 0x116638u;
    // 0x116638: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x116638u;
    {
        const bool branch_taken_0x116638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116638u;
        // 0x11663c: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116638) {
            ctx->pc = 0x116580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116580;
        }
    }
    ctx->pc = 0x116640u;
label_116640:
    // 0x116640: 0xc044828  jal         func_1120A0
    ctx->pc = 0x116640u;
    SET_GPR_U32(ctx, 31, 0x116648u);
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x116640u, 0x116648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116648u;
label_116648:
    // 0x116648: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x116648u;
    {
        const bool branch_taken_0x116648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116648) {
            ctx->pc = 0x11664Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116648u;
            // 0x11664c: 0x920d04fc  lbu         $t5, 0x4FC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116684u;
            goto label_116684;
        }
    }
    ctx->pc = 0x116650u;
    // 0x116650: 0x8e2d0040  lw          $t5, 0x40($s1)
    ctx->pc = 0x116650u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x116654: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x116654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x116658: 0x8e2c0044  lw          $t4, 0x44($s1)
    ctx->pc = 0x116658u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x11665c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x11665cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x116660: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x116660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x116664: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x116664u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x116668: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x116668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11666c: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x11666cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x116670: 0x724f7800  madd        $t7, $s2, $t7
    ctx->pc = 0x116670u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116674: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x116674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x116678: 0x8dee0868  lw          $t6, 0x868($t7)
    ctx->pc = 0x116678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2152)));
    // 0x11667c: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x11667Cu;
    {
        const bool branch_taken_0x11667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11667Cu;
        // 0x116680: 0xae0e0270  sw          $t6, 0x270($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11667c) {
            ctx->pc = 0x116584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116584;
        }
    }
    ctx->pc = 0x116684u;
label_116684:
    // 0x116684: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x116684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x116688: 0x8e0c04ec  lw          $t4, 0x4EC($s0)
    ctx->pc = 0x116688u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x11668c: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x11668cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x116690: 0x8e0e04f8  lw          $t6, 0x4F8($s0)
    ctx->pc = 0x116690u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x116694: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x116694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x116698: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x116698u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11669c: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x11669cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1166a0: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1166a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1166a4: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x1166a4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1166a8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1166a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1166ac: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1166ACu;
    {
        const bool branch_taken_0x1166ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1166B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1166ACu;
        // 0x1166b0: 0x8dcf0494  lw          $t7, 0x494($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1166ac) {
            ctx->pc = 0x116580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116580;
        }
    }
    ctx->pc = 0x1166B4u;
    // 0x1166b4: 0x0  nop
    ctx->pc = 0x1166b4u;
    // NOP
    ctx->pc = 0x1166b8u;
}
