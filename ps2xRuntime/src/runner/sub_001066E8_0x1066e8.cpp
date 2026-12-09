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

// Function: sub_001066E8
// Address: 0x1066e8 - 0x106870
void sub_001066E8_0x1066e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001066E8_0x1066e8");
#endif

    switch (ctx->pc) {
        case 0x106734u: goto label_106734;
        case 0x106744u: goto label_106744;
        case 0x10674cu: goto label_10674c;
        case 0x106758u: goto label_106758;
        case 0x1067e8u: goto label_1067e8;
        case 0x1067f8u: goto label_1067f8;
        case 0x106824u: goto label_106824;
        case 0x10682cu: goto label_10682c;
        default: break;
    }

    ctx->pc = 0x1066e8u;

    // 0x1066e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1066e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1066ec: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1066ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1066f0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1066f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1066f4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1066f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1066f8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1066f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1066fc: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1066fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x106700: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x106700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x106704: 0xe7b7006c  swc1        $f23, 0x6C($sp)
    ctx->pc = 0x106704u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x106708: 0xe7b60068  swc1        $f22, 0x68($sp)
    ctx->pc = 0x106708u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x10670c: 0xe7b50064  swc1        $f21, 0x64($sp)
    ctx->pc = 0x10670cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x106710: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x106710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x106714: 0x908f003c  lbu         $t7, 0x3C($a0)
    ctx->pc = 0x106714u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x106718: 0x15e00048  bnez        $t7, . + 4 + (0x48 << 2)
    ctx->pc = 0x106718u;
    {
        const bool branch_taken_0x106718 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106718u;
        // 0x10671c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106718) {
            ctx->pc = 0x10683Cu;
            goto label_10683c;
        }
    }
    ctx->pc = 0x106720u;
    // 0x106720: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x106720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106728: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x106728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x10672c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10672Cu;
    SET_GPR_U32(ctx, 31, 0x106734u);
    ctx->pc = 0x106730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10672Cu;
    // 0x106730: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10672Cu, 0x106734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106734u;
label_106734:
    // 0x106734: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x106734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106738: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x106738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x10673c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x10673cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106740: 0x25f03ed0  addiu       $s0, $t7, 0x3ED0
    ctx->pc = 0x106740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 16080));
label_106744:
    // 0x106744: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106744u;
    SET_GPR_U32(ctx, 31, 0x10674Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106744u, 0x10674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10674Cu;
label_10674c:
    // 0x10674c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10674cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x106750: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x106750u;
    SET_GPR_U32(ctx, 31, 0x106758u);
    ctx->pc = 0x106754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106750u;
    // 0x106754: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x106750u, 0x106758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106758u;
label_106758:
    // 0x106758: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x106758u;
    {
        const bool branch_taken_0x106758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106758u;
        // 0x10675c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106758) {
            ctx->pc = 0x106778u;
            goto label_106778;
        }
    }
    ctx->pc = 0x106760u;
    // 0x106760: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x106760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x106764: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x106764u;
    {
        const bool branch_taken_0x106764 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x106764) {
            ctx->pc = 0x106778u;
            goto label_106778;
        }
    }
    ctx->pc = 0x10676Cu;
    // 0x10676c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x10676cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x106770: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x106770u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x106774: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x106774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_106778:
    // 0x106778: 0x2e2f0018  sltiu       $t7, $s1, 0x18
    ctx->pc = 0x106778u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x10677c: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x10677Cu;
    {
        const bool branch_taken_0x10677c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x106780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10677Cu;
        // 0x106780: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10677c) {
            ctx->pc = 0x106744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106744;
        }
    }
    ctx->pc = 0x106784u;
    // 0x106784: 0x8e8d0060  lw          $t5, 0x60($s4)
    ctx->pc = 0x106784u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x106788: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x106788u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x10678c: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x10678cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x106790: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x106790u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x106794: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x106794u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x106798: 0x35ce93e0  ori         $t6, $t6, 0x93E0
    ctx->pc = 0x106798u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37856);
    // 0x10679c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10679Cu;
    {
        const bool branch_taken_0x10679c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10679c) {
            ctx->pc = 0x1067A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10679Cu;
            // 0x1067a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1067A4u;
            goto label_1067a4;
        }
    }
    ctx->pc = 0x1067A4u;
label_1067a4:
    // 0x1067a4: 0x6010  mfhi        $t4
    ctx->pc = 0x1067a4u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x1067a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1067a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1067ac: 0x18e001b  divu        $zero, $t4, $t6
    ctx->pc = 0x1067acu;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1067b0: 0x25ef9c6c  addiu       $t7, $t7, -0x6394
    ctx->pc = 0x1067b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941804));
    // 0x1067b4: 0x6012  mflo        $t4
    ctx->pc = 0x1067b4u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1067b8: 0x11800020  beqz        $t4, . + 4 + (0x20 << 2)
    ctx->pc = 0x1067B8u;
    {
        const bool branch_taken_0x1067b8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1067BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1067B8u;
        // 0x1067bc: 0xc5f50000  lwc1        $f21, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1067b8) {
            ctx->pc = 0x10683Cu;
            goto label_10683c;
        }
    }
    ctx->pc = 0x1067C0u;
    // 0x1067c0: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x1067C0u;
    {
        const bool branch_taken_0x1067c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1067C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1067C0u;
        // 0x1067c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1067c0) {
            ctx->pc = 0x10683Cu;
            goto label_10683c;
        }
    }
    ctx->pc = 0x1067C8u;
    // 0x1067c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1067c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1067cc: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1067ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1067d0: 0x25ef9c70  addiu       $t7, $t7, -0x6390
    ctx->pc = 0x1067d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941808));
    // 0x1067d4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x1067d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1067d8: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x1067d8u;
    { uint32_t bits = FAST_READ32(0x379C70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1067dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1067dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1067e0: 0x25ef9c74  addiu       $t7, $t7, -0x638C
    ctx->pc = 0x1067e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941812));
    // 0x1067e4: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1067e4u;
    { uint32_t bits = FAST_READ32(0x379C74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1067e8:
    // 0x1067e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1067e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1067ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1067ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1067f0: 0xc050ea0  jal         func_143A80
    ctx->pc = 0x1067F0u;
    SET_GPR_U32(ctx, 31, 0x1067F8u);
    ctx->pc = 0x1067F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1067F0u;
    // 0x1067f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A80u, 0x1067F0u, 0x1067F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1067F8u;
label_1067f8:
    // 0x1067f8: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x1067f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x1067fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1067fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106800: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x106800u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x106804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106808: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x106808u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x10680c: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x10680cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x106810: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x106810u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x106814: 0x4600b406  mov.s       $f16, $f22
    ctx->pc = 0x106814u;
    ctx->f[16] = FPU_MOV_S(ctx->f[22]);
    // 0x106818: 0x4600b446  mov.s       $f17, $f22
    ctx->pc = 0x106818u;
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x10681c: 0xc050e24  jal         func_143890
    ctx->pc = 0x10681Cu;
    SET_GPR_U32(ctx, 31, 0x106824u);
    ctx->pc = 0x106820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10681Cu;
    // 0x106820: 0x4600a486  mov.s       $f18, $f20 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10681Cu, 0x106824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106824u;
label_106824:
    // 0x106824: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x106824u;
    SET_GPR_U32(ctx, 31, 0x10682Cu);
    ctx->pc = 0x106828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106824u;
    // 0x106828: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x106824u, 0x10682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10682Cu;
label_10682c:
    // 0x10682c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x10682cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x106830: 0x233782b  sltu        $t7, $s1, $s3
    ctx->pc = 0x106830u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x106834: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x106834u;
    {
        const bool branch_taken_0x106834 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x106838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106834u;
        // 0x106838: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106834) {
            ctx->pc = 0x1067E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1067e8;
        }
    }
    ctx->pc = 0x10683Cu;
label_10683c:
    // 0x10683c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x10683cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x106840: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x106840u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x106844: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x106844u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x106848: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x106848u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x10684c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x10684cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x106850: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x106850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x106854: 0xc7b7006c  lwc1        $f23, 0x6C($sp)
    ctx->pc = 0x106854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x106858: 0xc7b60068  lwc1        $f22, 0x68($sp)
    ctx->pc = 0x106858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x10685c: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x10685cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x106860: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x106860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x106864: 0x3e00008  jr          $ra
    ctx->pc = 0x106864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106864u;
        // 0x106868: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10686Cu;
    // 0x10686c: 0x0  nop
    ctx->pc = 0x10686cu;
    // NOP
    ctx->pc = 0x106870u;
}
