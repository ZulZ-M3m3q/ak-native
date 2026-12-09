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

// Function: sub_00105820
// Address: 0x105820 - 0x105de8
void sub_00105820_0x105820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105820_0x105820");
#endif

    switch (ctx->pc) {
        case 0x1058d0u: goto label_1058d0;
        case 0x105910u: goto label_105910;
        case 0x105954u: goto label_105954;
        case 0x1059e4u: goto label_1059e4;
        case 0x105a28u: goto label_105a28;
        case 0x105a6cu: goto label_105a6c;
        case 0x105afcu: goto label_105afc;
        case 0x105b40u: goto label_105b40;
        case 0x105b84u: goto label_105b84;
        case 0x105c18u: goto label_105c18;
        case 0x105c5cu: goto label_105c5c;
        case 0x105ca0u: goto label_105ca0;
        case 0x105d34u: goto label_105d34;
        case 0x105d78u: goto label_105d78;
        case 0x105dd0u: goto label_105dd0;
        default: break;
    }

    ctx->pc = 0x105820u;

    // 0x105820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x105820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x105824: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105828: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x105828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10582c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10582cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x105830: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x105830u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x105834: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x105834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x105838: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x105838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x10583c: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x10583Cu;
    {
        const bool branch_taken_0x10583c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x105840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10583Cu;
        // 0x105840: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10583c) {
            ctx->pc = 0x105878u;
            goto label_105878;
        }
    }
    ctx->pc = 0x105844u;
    // 0x105844: 0x8c8d0050  lw          $t5, 0x50($a0)
    ctx->pc = 0x105844u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x105848: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x105848u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x10584c: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x10584cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x105850: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x105850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x105854: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x105854u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x105858: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x105858u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x10585c: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x10585cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x105860: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x105860u;
    {
        const bool branch_taken_0x105860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x105860) {
            ctx->pc = 0x105864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105860u;
            // 0x105864: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x105868u;
            goto label_105868;
        }
    }
    ctx->pc = 0x105868u;
label_105868:
    // 0x105868: 0x6010  mfhi        $t4
    ctx->pc = 0x105868u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x10586c: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x10586cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x105870: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x105870u;
    {
        const bool branch_taken_0x105870 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x105874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105870u;
        // 0x105874: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105870) {
            ctx->pc = 0x105888u;
            goto label_105888;
        }
    }
    ctx->pc = 0x105878u;
label_105878:
    // 0x105878: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105878u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10587c: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x10587cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105880: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x105880u;
    { uint32_t bits = FAST_READ32(0x379C18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x105884: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_105888:
    // 0x105888: 0x46008c06  mov.s       $f16, $f17
    ctx->pc = 0x105888u;
    ctx->f[16] = FPU_MOV_S(ctx->f[17]);
    // 0x10588c: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x10588cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105890: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x105890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x105894: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x105894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x105898: 0x248436c0  addiu       $a0, $a0, 0x36C0
    ctx->pc = 0x105898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14016));
    // 0x10589c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10589cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1058a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1058a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1058a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1058a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1058a8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1058a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1058ac: 0x25ef9c1c  addiu       $t7, $t7, -0x63E4
    ctx->pc = 0x1058acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941724));
    // 0x1058b0: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x1058b0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x1058b4: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x1058b4u;
    { uint32_t bits = FAST_READ32(0x379C1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1058b8: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x1058b8u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x1058bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1058bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1058c0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1058c0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1058c4: 0x25ef9c20  addiu       $t7, $t7, -0x63E0
    ctx->pc = 0x1058c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941728));
    // 0x1058c8: 0xc050e24  jal         func_143890
    ctx->pc = 0x1058C8u;
    SET_GPR_U32(ctx, 31, 0x1058D0u);
    ctx->pc = 0x1058CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1058C8u;
    // 0x1058cc: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x1058C8u, 0x1058D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1058D0u;
label_1058d0:
    // 0x1058d0: 0x8e0e003c  lw          $t6, 0x3C($s0)
    ctx->pc = 0x1058d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1058d4: 0x15d10010  bne         $t6, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1058D4u;
    {
        const bool branch_taken_0x1058d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        ctx->pc = 0x1058D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1058D4u;
        // 0x1058d8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1058d4) {
            ctx->pc = 0x105918u;
            goto label_105918;
        }
    }
    ctx->pc = 0x1058DCu;
    // 0x1058dc: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1058dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1058e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1058e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1058e4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1058e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1058e8: 0x25ef9c24  addiu       $t7, $t7, -0x63DC
    ctx->pc = 0x1058e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941732));
    // 0x1058ec: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1058ecu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1058f0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1058f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1058f4: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x1058f4u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x1058f8: 0x24849c08  addiu       $a0, $a0, -0x63F8
    ctx->pc = 0x1058f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941704));
    // 0x1058fc: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x1058fcu;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105904: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x105904u;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x105908: 0xc050e24  jal         func_143890
    ctx->pc = 0x105908u;
    SET_GPR_U32(ctx, 31, 0x105910u);
    ctx->pc = 0x10590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105908u;
    // 0x10590c: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105908u, 0x105910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105910u;
label_105910:
    // 0x105910: 0x8e0e003c  lw          $t6, 0x3C($s0)
    ctx->pc = 0x105910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x105914: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x105914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_105918:
    // 0x105918: 0x55cf000f  bnel        $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x105918u;
    {
        const bool branch_taken_0x105918 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x105918) {
            ctx->pc = 0x10591Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105918u;
            // 0x10591c: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105958u;
            goto label_105958;
        }
    }
    ctx->pc = 0x105920u;
    // 0x105920: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x105920u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x105924: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105928: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105928u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x10592c: 0x25ef9c24  addiu       $t7, $t7, -0x63DC
    ctx->pc = 0x10592cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941732));
    // 0x105930: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105930u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105934: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105938: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105938u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x10593c: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x10593cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x105940: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105940u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105948: 0x46008446  mov.s       $f17, $f16
    ctx->pc = 0x105948u;
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    // 0x10594c: 0xc050e24  jal         func_143890
    ctx->pc = 0x10594Cu;
    SET_GPR_U32(ctx, 31, 0x105954u);
    ctx->pc = 0x105950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10594Cu;
    // 0x105950: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10594Cu, 0x105954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105954u;
label_105954:
    // 0x105954: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x105954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_105958:
    // 0x105958: 0x15f1000e  bne         $t7, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x105958u;
    {
        const bool branch_taken_0x105958 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x10595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105958u;
        // 0x10595c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105958) {
            ctx->pc = 0x105994u;
            goto label_105994;
        }
    }
    ctx->pc = 0x105960u;
    // 0x105960: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x105960u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x105964: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x105964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x105968: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x105968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x10596c: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x10596cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x105970: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x105970u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x105974: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x105974u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x105978: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x105978u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x10597c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10597Cu;
    {
        const bool branch_taken_0x10597c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10597c) {
            ctx->pc = 0x105980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10597Cu;
            // 0x105980: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x105984u;
            goto label_105984;
        }
    }
    ctx->pc = 0x105984u;
label_105984:
    // 0x105984: 0x6010  mfhi        $t4
    ctx->pc = 0x105984u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x105988: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x105988u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x10598c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x10598Cu;
    {
        const bool branch_taken_0x10598c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x105990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10598Cu;
        // 0x105990: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10598c) {
            ctx->pc = 0x10599Cu;
            goto label_10599c;
        }
    }
    ctx->pc = 0x105994u;
label_105994:
    // 0x105994: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105998: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x105998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_10599c:
    // 0x10599c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10599cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1059a0: 0x46008c06  mov.s       $f16, $f17
    ctx->pc = 0x1059a0u;
    ctx->f[16] = FPU_MOV_S(ctx->f[17]);
    // 0x1059a4: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x1059a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x1059a8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1059a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1059ac: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1059acu;
    { uint32_t bits = FAST_READ32(0x379C18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1059b0: 0x248436d8  addiu       $a0, $a0, 0x36D8
    ctx->pc = 0x1059b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14040));
    // 0x1059b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1059b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1059b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1059b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1059bc: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1059bcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1059c0: 0x25ef9c1c  addiu       $t7, $t7, -0x63E4
    ctx->pc = 0x1059c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941724));
    // 0x1059c4: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x1059c4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x1059c8: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x1059c8u;
    { uint32_t bits = FAST_READ32(0x379C1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1059cc: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x1059ccu;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x1059d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1059d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1059d4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1059d4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1059d8: 0x25ef9c28  addiu       $t7, $t7, -0x63D8
    ctx->pc = 0x1059d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941736));
    // 0x1059dc: 0xc050e24  jal         func_143890
    ctx->pc = 0x1059DCu;
    SET_GPR_U32(ctx, 31, 0x1059E4u);
    ctx->pc = 0x1059E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1059DCu;
    // 0x1059e0: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x1059DCu, 0x1059E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1059E4u;
label_1059e4:
    // 0x1059e4: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x1059e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1059e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1059e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1059ec: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1059ECu;
    {
        const bool branch_taken_0x1059ec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1059F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1059ECu;
        // 0x1059f0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1059ec) {
            ctx->pc = 0x105A30u;
            goto label_105a30;
        }
    }
    ctx->pc = 0x1059F4u;
    // 0x1059f4: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1059f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1059f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1059f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1059fc: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1059fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105a00: 0x25ef9c2c  addiu       $t7, $t7, -0x63D4
    ctx->pc = 0x105a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941740));
    // 0x105a04: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105a04u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105a08: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105a0c: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x105a0cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x105a10: 0x24849c08  addiu       $a0, $a0, -0x63F8
    ctx->pc = 0x105a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941704));
    // 0x105a14: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105a14u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105a18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105a1c: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x105a1cu;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x105a20: 0xc050e24  jal         func_143890
    ctx->pc = 0x105A20u;
    SET_GPR_U32(ctx, 31, 0x105A28u);
    ctx->pc = 0x105A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105A20u;
    // 0x105a24: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105A20u, 0x105A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A28u;
label_105a28:
    // 0x105a28: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x105a28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x105a2c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x105a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_105a30:
    // 0x105a30: 0x55d1000f  bnel        $t6, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x105A30u;
    {
        const bool branch_taken_0x105a30 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        if (branch_taken_0x105a30) {
            ctx->pc = 0x105A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105A30u;
            // 0x105a34: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105A70u;
            goto label_105a70;
        }
    }
    ctx->pc = 0x105A38u;
    // 0x105a38: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x105a38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x105a3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105a40: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105a40u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105a44: 0x25ef9c2c  addiu       $t7, $t7, -0x63D4
    ctx->pc = 0x105a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941740));
    // 0x105a48: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105a48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105a4c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105a50: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105a50u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105a54: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x105a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x105a58: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105a58u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105a60: 0x46008446  mov.s       $f17, $f16
    ctx->pc = 0x105a60u;
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    // 0x105a64: 0xc050e24  jal         func_143890
    ctx->pc = 0x105A64u;
    SET_GPR_U32(ctx, 31, 0x105A6Cu);
    ctx->pc = 0x105A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105A64u;
    // 0x105a68: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105A64u, 0x105A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A6Cu;
label_105a6c:
    // 0x105a6c: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x105a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_105a70:
    // 0x105a70: 0x15f1000e  bne         $t7, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x105A70u;
    {
        const bool branch_taken_0x105a70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x105A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A70u;
        // 0x105a74: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105a70) {
            ctx->pc = 0x105AACu;
            goto label_105aac;
        }
    }
    ctx->pc = 0x105A78u;
    // 0x105a78: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x105a78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x105a7c: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x105a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x105a80: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x105a80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x105a84: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x105a84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x105a88: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x105a88u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x105a8c: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x105a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x105a90: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x105a90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x105a94: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x105A94u;
    {
        const bool branch_taken_0x105a94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x105a94) {
            ctx->pc = 0x105A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105A94u;
            // 0x105a98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x105A9Cu;
            goto label_105a9c;
        }
    }
    ctx->pc = 0x105A9Cu;
label_105a9c:
    // 0x105a9c: 0x6010  mfhi        $t4
    ctx->pc = 0x105a9cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x105aa0: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x105aa0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x105aa4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x105AA4u;
    {
        const bool branch_taken_0x105aa4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x105AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105AA4u;
        // 0x105aa8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105aa4) {
            ctx->pc = 0x105AB4u;
            goto label_105ab4;
        }
    }
    ctx->pc = 0x105AACu;
label_105aac:
    // 0x105aac: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105ab0: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x105ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_105ab4:
    // 0x105ab4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105ab8: 0x46008c06  mov.s       $f16, $f17
    ctx->pc = 0x105ab8u;
    ctx->f[16] = FPU_MOV_S(ctx->f[17]);
    // 0x105abc: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105ac0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x105ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x105ac4: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x105ac4u;
    { uint32_t bits = FAST_READ32(0x379C18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x105ac8: 0x248436e8  addiu       $a0, $a0, 0x36E8
    ctx->pc = 0x105ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14056));
    // 0x105acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105ad0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105ad4: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105ad4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105ad8: 0x25ef9c30  addiu       $t7, $t7, -0x63D0
    ctx->pc = 0x105ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941744));
    // 0x105adc: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105adcu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105ae0: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x105ae0u;
    { uint32_t bits = FAST_READ32(0x379C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x105ae4: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105ae4u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105ae8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105aec: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105aecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105af0: 0x25ef9c20  addiu       $t7, $t7, -0x63E0
    ctx->pc = 0x105af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941728));
    // 0x105af4: 0xc050e24  jal         func_143890
    ctx->pc = 0x105AF4u;
    SET_GPR_U32(ctx, 31, 0x105AFCu);
    ctx->pc = 0x105AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105AF4u;
    // 0x105af8: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105AF4u, 0x105AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105AFCu;
label_105afc:
    // 0x105afc: 0x8e0e0044  lw          $t6, 0x44($s0)
    ctx->pc = 0x105afcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x105b00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x105b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x105b04: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x105B04u;
    {
        const bool branch_taken_0x105b04 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x105B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B04u;
        // 0x105b08: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b04) {
            ctx->pc = 0x105B48u;
            goto label_105b48;
        }
    }
    ctx->pc = 0x105B0Cu;
    // 0x105b0c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x105b0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x105b10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105b10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105b14: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105b14u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105b18: 0x25ef9c24  addiu       $t7, $t7, -0x63DC
    ctx->pc = 0x105b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941732));
    // 0x105b1c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105b1cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105b20: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105b24: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x105b24u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x105b28: 0x24849c08  addiu       $a0, $a0, -0x63F8
    ctx->pc = 0x105b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941704));
    // 0x105b2c: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105b2cu;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105b34: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x105b34u;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x105b38: 0xc050e24  jal         func_143890
    ctx->pc = 0x105B38u;
    SET_GPR_U32(ctx, 31, 0x105B40u);
    ctx->pc = 0x105B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105B38u;
    // 0x105b3c: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105B38u, 0x105B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105B40u;
label_105b40:
    // 0x105b40: 0x8e0e0044  lw          $t6, 0x44($s0)
    ctx->pc = 0x105b40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x105b44: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x105b44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_105b48:
    // 0x105b48: 0x55cf000f  bnel        $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x105B48u;
    {
        const bool branch_taken_0x105b48 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x105b48) {
            ctx->pc = 0x105B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105B48u;
            // 0x105b4c: 0x8e0e0030  lw          $t6, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105B88u;
            goto label_105b88;
        }
    }
    ctx->pc = 0x105B50u;
    // 0x105b50: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x105b50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x105b54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105b54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105b58: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105b58u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105b5c: 0x25ef9c24  addiu       $t7, $t7, -0x63DC
    ctx->pc = 0x105b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941732));
    // 0x105b60: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105b60u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105b64: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105b68: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105b68u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105b6c: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x105b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x105b70: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105b70u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105b74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105b78: 0x46008446  mov.s       $f17, $f16
    ctx->pc = 0x105b78u;
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    // 0x105b7c: 0xc050e24  jal         func_143890
    ctx->pc = 0x105B7Cu;
    SET_GPR_U32(ctx, 31, 0x105B84u);
    ctx->pc = 0x105B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105B7Cu;
    // 0x105b80: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105B7Cu, 0x105B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105B84u;
label_105b84:
    // 0x105b84: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x105b84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_105b88:
    // 0x105b88: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x105b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x105b8c: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x105B8Cu;
    {
        const bool branch_taken_0x105b8c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x105B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B8Cu;
        // 0x105b90: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b8c) {
            ctx->pc = 0x105BC8u;
            goto label_105bc8;
        }
    }
    ctx->pc = 0x105B94u;
    // 0x105b94: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x105b94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x105b98: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x105b98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x105b9c: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x105b9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x105ba0: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x105ba0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x105ba4: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x105ba4u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x105ba8: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x105ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x105bac: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x105bacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x105bb0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x105BB0u;
    {
        const bool branch_taken_0x105bb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x105bb0) {
            ctx->pc = 0x105BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105BB0u;
            // 0x105bb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x105BB8u;
            goto label_105bb8;
        }
    }
    ctx->pc = 0x105BB8u;
label_105bb8:
    // 0x105bb8: 0x6010  mfhi        $t4
    ctx->pc = 0x105bb8u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x105bbc: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x105bbcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x105bc0: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x105BC0u;
    {
        const bool branch_taken_0x105bc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x105BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105BC0u;
        // 0x105bc4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105bc0) {
            ctx->pc = 0x105BD0u;
            goto label_105bd0;
        }
    }
    ctx->pc = 0x105BC8u;
label_105bc8:
    // 0x105bc8: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105bcc: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x105bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_105bd0:
    // 0x105bd0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105bd4: 0x46008c06  mov.s       $f16, $f17
    ctx->pc = 0x105bd4u;
    ctx->f[16] = FPU_MOV_S(ctx->f[17]);
    // 0x105bd8: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105bdc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x105bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x105be0: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x105be0u;
    { uint32_t bits = FAST_READ32(0x379C18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x105be4: 0x24843708  addiu       $a0, $a0, 0x3708
    ctx->pc = 0x105be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14088));
    // 0x105be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105bec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105bf0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105bf0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105bf4: 0x25ef9c30  addiu       $t7, $t7, -0x63D0
    ctx->pc = 0x105bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941744));
    // 0x105bf8: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105bf8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105bfc: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x105bfcu;
    { uint32_t bits = FAST_READ32(0x379C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x105c00: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105c00u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105c04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105c08: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105c08u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105c0c: 0x25ef9c28  addiu       $t7, $t7, -0x63D8
    ctx->pc = 0x105c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941736));
    // 0x105c10: 0xc050e24  jal         func_143890
    ctx->pc = 0x105C10u;
    SET_GPR_U32(ctx, 31, 0x105C18u);
    ctx->pc = 0x105C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105C10u;
    // 0x105c14: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105C10u, 0x105C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105C18u;
label_105c18:
    // 0x105c18: 0x8e0e0048  lw          $t6, 0x48($s0)
    ctx->pc = 0x105c18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x105c1c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x105c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x105c20: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x105C20u;
    {
        const bool branch_taken_0x105c20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x105C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105C20u;
        // 0x105c24: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105c20) {
            ctx->pc = 0x105C64u;
            goto label_105c64;
        }
    }
    ctx->pc = 0x105C28u;
    // 0x105c28: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x105c28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x105c2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105c30: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105c30u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105c34: 0x25ef9c2c  addiu       $t7, $t7, -0x63D4
    ctx->pc = 0x105c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941740));
    // 0x105c38: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105c38u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105c3c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105c40: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x105c40u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x105c44: 0x24849c08  addiu       $a0, $a0, -0x63F8
    ctx->pc = 0x105c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941704));
    // 0x105c48: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105c48u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105c50: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x105c50u;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x105c54: 0xc050e24  jal         func_143890
    ctx->pc = 0x105C54u;
    SET_GPR_U32(ctx, 31, 0x105C5Cu);
    ctx->pc = 0x105C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105C54u;
    // 0x105c58: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105C54u, 0x105C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105C5Cu;
label_105c5c:
    // 0x105c5c: 0x8e0e0048  lw          $t6, 0x48($s0)
    ctx->pc = 0x105c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x105c60: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x105c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_105c64:
    // 0x105c64: 0x55cf000f  bnel        $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x105C64u;
    {
        const bool branch_taken_0x105c64 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x105c64) {
            ctx->pc = 0x105C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105C64u;
            // 0x105c68: 0x8e0e0030  lw          $t6, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105CA4u;
            goto label_105ca4;
        }
    }
    ctx->pc = 0x105C6Cu;
    // 0x105c6c: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x105c6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x105c70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105c70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105c74: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105c74u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105c78: 0x25ef9c2c  addiu       $t7, $t7, -0x63D4
    ctx->pc = 0x105c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941740));
    // 0x105c7c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105c7cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105c80: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105c84: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105c84u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105c88: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x105c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x105c8c: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105c8cu;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105c94: 0x46008446  mov.s       $f17, $f16
    ctx->pc = 0x105c94u;
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    // 0x105c98: 0xc050e24  jal         func_143890
    ctx->pc = 0x105C98u;
    SET_GPR_U32(ctx, 31, 0x105CA0u);
    ctx->pc = 0x105C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105C98u;
    // 0x105c9c: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105C98u, 0x105CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105CA0u;
label_105ca0:
    // 0x105ca0: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x105ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_105ca4:
    // 0x105ca4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x105ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x105ca8: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x105CA8u;
    {
        const bool branch_taken_0x105ca8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x105CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105CA8u;
        // 0x105cac: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ca8) {
            ctx->pc = 0x105CE4u;
            goto label_105ce4;
        }
    }
    ctx->pc = 0x105CB0u;
    // 0x105cb0: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x105cb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x105cb4: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x105cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x105cb8: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x105cb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x105cbc: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x105cbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x105cc0: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x105cc0u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x105cc4: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x105cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x105cc8: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x105cc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x105ccc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x105CCCu;
    {
        const bool branch_taken_0x105ccc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x105ccc) {
            ctx->pc = 0x105CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105CCCu;
            // 0x105cd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x105CD4u;
            goto label_105cd4;
        }
    }
    ctx->pc = 0x105CD4u;
label_105cd4:
    // 0x105cd4: 0x6010  mfhi        $t4
    ctx->pc = 0x105cd4u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x105cd8: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x105cd8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x105cdc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x105CDCu;
    {
        const bool branch_taken_0x105cdc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x105CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105CDCu;
        // 0x105ce0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105cdc) {
            ctx->pc = 0x105CECu;
            goto label_105cec;
        }
    }
    ctx->pc = 0x105CE4u;
label_105ce4:
    // 0x105ce4: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105ce8: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x105ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
label_105cec:
    // 0x105cec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105cf0: 0x46008c06  mov.s       $f16, $f17
    ctx->pc = 0x105cf0u;
    ctx->f[16] = FPU_MOV_S(ctx->f[17]);
    // 0x105cf4: 0x25ef9c18  addiu       $t7, $t7, -0x63E8
    ctx->pc = 0x105cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941720));
    // 0x105cf8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x105cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x105cfc: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x105cfcu;
    { uint32_t bits = FAST_READ32(0x379C18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x105d00: 0x24843720  addiu       $a0, $a0, 0x3720
    ctx->pc = 0x105d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14112));
    // 0x105d04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105d08: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105d08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105d0c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105d0cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105d10: 0x25ef9c34  addiu       $t7, $t7, -0x63CC
    ctx->pc = 0x105d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941748));
    // 0x105d14: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105d14u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105d18: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x105d18u;
    { uint32_t bits = FAST_READ32(0x379C34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x105d1c: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105d1cu;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105d20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105d20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105d24: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105d24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105d28: 0x25ef9c20  addiu       $t7, $t7, -0x63E0
    ctx->pc = 0x105d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941728));
    // 0x105d2c: 0xc050e24  jal         func_143890
    ctx->pc = 0x105D2Cu;
    SET_GPR_U32(ctx, 31, 0x105D34u);
    ctx->pc = 0x105D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105D2Cu;
    // 0x105d30: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105D2Cu, 0x105D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105D34u;
label_105d34:
    // 0x105d34: 0x8e0e004c  lw          $t6, 0x4C($s0)
    ctx->pc = 0x105d34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x105d38: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x105d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x105d3c: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x105D3Cu;
    {
        const bool branch_taken_0x105d3c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x105D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D3Cu;
        // 0x105d40: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d3c) {
            ctx->pc = 0x105D80u;
            goto label_105d80;
        }
    }
    ctx->pc = 0x105D44u;
    // 0x105d44: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x105d44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x105d48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105d48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105d4c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105d4cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105d50: 0x25ef9c24  addiu       $t7, $t7, -0x63DC
    ctx->pc = 0x105d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941732));
    // 0x105d54: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105d54u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105d58: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105d5c: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x105d5cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x105d60: 0x24849c08  addiu       $a0, $a0, -0x63F8
    ctx->pc = 0x105d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941704));
    // 0x105d64: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105d64u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105d68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105d6c: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x105d6cu;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x105d70: 0xc050e24  jal         func_143890
    ctx->pc = 0x105D70u;
    SET_GPR_U32(ctx, 31, 0x105D78u);
    ctx->pc = 0x105D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105D70u;
    // 0x105d74: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x105D70u, 0x105D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105D78u;
label_105d78:
    // 0x105d78: 0x8e0e004c  lw          $t6, 0x4C($s0)
    ctx->pc = 0x105d78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x105d7c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x105d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_105d80:
    // 0x105d80: 0x15cf0013  bne         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x105D80u;
    {
        const bool branch_taken_0x105d80 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x105D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D80u;
        // 0x105d84: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105d80) {
            ctx->pc = 0x105DD0u;
            goto label_105dd0;
        }
    }
    ctx->pc = 0x105D88u;
    // 0x105d88: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x105d88u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x105d8c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x105d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x105d90: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x105d90u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x105d94: 0x25ef9c24  addiu       $t7, $t7, -0x63DC
    ctx->pc = 0x105d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941732));
    // 0x105d98: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x105d98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x105d9c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x105d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x105da0: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x105da0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x105da4: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x105da4u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x105da8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x105da8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x105dac: 0x46008446  mov.s       $f17, $f16
    ctx->pc = 0x105dacu;
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
    // 0x105db0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x105db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105db4: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x105db4u;
    { uint32_t bits = FAST_READ32(0x379C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x105db8: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x105db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x105dbc: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x105dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x105dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105dc4: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x105dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x105dc8: 0x8050e24  j           func_143890
    ctx->pc = 0x105DC8u;
    ctx->pc = 0x105DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105DC8u;
    // 0x105dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    sub_00143890_0x143890(rdram, ctx, runtime); return;
    ctx->pc = 0x105DD0u;
label_105dd0:
    // 0x105dd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x105dd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x105dd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x105dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105dd8: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x105dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x105ddc: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x105ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x105de0: 0x3e00008  jr          $ra
    ctx->pc = 0x105DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105DE0u;
        // 0x105de4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105DE8u;
}
