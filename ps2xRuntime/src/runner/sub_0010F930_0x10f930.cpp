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

// Function: sub_0010F930
// Address: 0x10f930 - 0x10fd68
void sub_0010F930_0x10f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F930_0x10f930");
#endif

    switch (ctx->pc) {
        case 0x10f958u: goto label_10f958;
        case 0x10f96cu: goto label_10f96c;
        case 0x10f97cu: goto label_10f97c;
        case 0x10f984u: goto label_10f984;
        case 0x10f994u: goto label_10f994;
        case 0x10f99cu: goto label_10f99c;
        case 0x10f9acu: goto label_10f9ac;
        case 0x10f9c0u: goto label_10f9c0;
        case 0x10f9ccu: goto label_10f9cc;
        case 0x10f9e0u: goto label_10f9e0;
        case 0x10fa20u: goto label_10fa20;
        case 0x10fa58u: goto label_10fa58;
        case 0x10fa7cu: goto label_10fa7c;
        case 0x10fa84u: goto label_10fa84;
        case 0x10fa8cu: goto label_10fa8c;
        case 0x10fa94u: goto label_10fa94;
        case 0x10fa9cu: goto label_10fa9c;
        case 0x10faacu: goto label_10faac;
        case 0x10fab4u: goto label_10fab4;
        case 0x10fac4u: goto label_10fac4;
        case 0x10faccu: goto label_10facc;
        case 0x10fadcu: goto label_10fadc;
        case 0x10fb3cu: goto label_10fb3c;
        case 0x10fb84u: goto label_10fb84;
        case 0x10fba8u: goto label_10fba8;
        case 0x10fbb8u: goto label_10fbb8;
        case 0x10fbc0u: goto label_10fbc0;
        case 0x10fbc8u: goto label_10fbc8;
        case 0x10fc0cu: goto label_10fc0c;
        case 0x10fc50u: goto label_10fc50;
        case 0x10fc70u: goto label_10fc70;
        case 0x10fc80u: goto label_10fc80;
        case 0x10fc88u: goto label_10fc88;
        case 0x10fc90u: goto label_10fc90;
        case 0x10fcd4u: goto label_10fcd4;
        case 0x10fd18u: goto label_10fd18;
        case 0x10fd38u: goto label_10fd38;
        case 0x10fd44u: goto label_10fd44;
        case 0x10fd5cu: goto label_10fd5c;
        default: break;
    }

    ctx->pc = 0x10f930u;

    // 0x10f930: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x10f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x10f934: 0xe7b5006c  swc1        $f21, 0x6C($sp)
    ctx->pc = 0x10f934u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x10f938: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10f938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10f93c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x10f93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x10f940: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x10f940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x10f944: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x10f944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x10f948: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x10f948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x10f94c: 0xe7b40068  swc1        $f20, 0x68($sp)
    ctx->pc = 0x10f94cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x10f950: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10F950u;
    SET_GPR_U32(ctx, 31, 0x10F958u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10F950u, 0x10F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F958u;
label_10f958:
    // 0x10f958: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10f958u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10f95c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10f95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f960: 0x25ef9fd4  addiu       $t7, $t7, -0x602C
    ctx->pc = 0x10f960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942676));
    // 0x10f964: 0xc04125c  jal         func_104970
    ctx->pc = 0x10F964u;
    SET_GPR_U32(ctx, 31, 0x10F96Cu);
    ctx->pc = 0x10F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F964u;
    // 0x10f968: 0xc5f50000  lwc1        $f21, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x10F964u, 0x10F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F96Cu;
label_10f96c:
    // 0x10f96c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x10F96Cu;
    {
        const bool branch_taken_0x10f96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f96c) {
            ctx->pc = 0x10FA7Cu;
            goto label_10fa7c;
        }
    }
    ctx->pc = 0x10F974u;
    // 0x10f974: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10F974u;
    SET_GPR_U32(ctx, 31, 0x10F97Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10F974u, 0x10F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F97Cu;
label_10f97c:
    // 0x10f97c: 0xc040f7e  jal         func_103DF8
    ctx->pc = 0x10F97Cu;
    SET_GPR_U32(ctx, 31, 0x10F984u);
    ctx->pc = 0x10F980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F97Cu;
    // 0x10f980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF8u, 0x10F97Cu, 0x10F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F984u;
label_10f984:
    // 0x10f984: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10F984u;
    {
        const bool branch_taken_0x10f984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F984u;
        // 0x10f988: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f984) {
            ctx->pc = 0x10F9B4u;
            goto label_10f9b4;
        }
    }
    ctx->pc = 0x10F98Cu;
    // 0x10f98c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10F98Cu;
    SET_GPR_U32(ctx, 31, 0x10F994u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10F98Cu, 0x10F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F994u;
label_10f994:
    // 0x10f994: 0xc040da0  jal         func_103680
    ctx->pc = 0x10F994u;
    SET_GPR_U32(ctx, 31, 0x10F99Cu);
    ctx->pc = 0x10F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F994u;
    // 0x10f998: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103680u, 0x10F994u, 0x10F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F99Cu;
label_10f99c:
    // 0x10f99c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F99Cu;
    {
        const bool branch_taken_0x10f99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F99Cu;
        // 0x10f9a0: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f99c) {
            ctx->pc = 0x10F9B4u;
            goto label_10f9b4;
        }
    }
    ctx->pc = 0x10F9A4u;
    // 0x10f9a4: 0xc041a70  jal         func_1069C0
    ctx->pc = 0x10F9A4u;
    SET_GPR_U32(ctx, 31, 0x10F9ACu);
    ctx->pc = 0x1069C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1069C0u, 0x10F9A4u, 0x10F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F9ACu;
label_10f9ac:
    // 0x10f9ac: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x10F9ACu;
    {
        const bool branch_taken_0x10f9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9ACu;
        // 0x10f9b0: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9ac) {
            ctx->pc = 0x10FA58u;
            goto label_10fa58;
        }
    }
    ctx->pc = 0x10F9B4u;
label_10f9b4:
    // 0x10f9b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10f9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9b8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10F9B8u;
    SET_GPR_U32(ctx, 31, 0x10F9C0u);
    ctx->pc = 0x10F9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F9B8u;
    // 0x10f9bc: 0x24a55208  addiu       $a1, $a1, 0x5208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10F9B8u, 0x10F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F9C0u;
label_10f9c0:
    // 0x10f9c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10f9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9c4: 0xc050ea0  jal         func_143A80
    ctx->pc = 0x10F9C4u;
    SET_GPR_U32(ctx, 31, 0x10F9CCu);
    ctx->pc = 0x10F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F9C4u;
    // 0x10f9c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A80u, 0x10F9C4u, 0x10F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F9CCu;
label_10f9cc:
    // 0x10f9cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10f9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10f9d0: 0x25ef9fd8  addiu       $t7, $t7, -0x6028
    ctx->pc = 0x10f9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942680));
    // 0x10f9d4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x10f9d4u;
    { uint32_t bits = FAST_READ32(0x379FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10f9d8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x10f9d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10f9dc: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x10f9dcu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_10f9e0:
    // 0x10f9e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x10f9e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10f9e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10f9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10f9e8: 0x25ef9fe0  addiu       $t7, $t7, -0x6020
    ctx->pc = 0x10f9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942688));
    // 0x10f9ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10f9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9f0: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x10f9f0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x10f9f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10f9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f9f8: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x10f9f8u;
    { uint32_t bits = FAST_READ32(0x379FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10f9fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10f9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10fa00: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x10fa00u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x10fa04: 0x46007c06  mov.s       $f16, $f15
    ctx->pc = 0x10fa04u;
    ctx->f[16] = FPU_MOV_S(ctx->f[15]);
    // 0x10fa08: 0x25ef9fe4  addiu       $t7, $t7, -0x601C
    ctx->pc = 0x10fa08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942692));
    // 0x10fa0c: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x10fa0cu;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x10fa10: 0x460cab00  add.s       $f12, $f21, $f12
    ctx->pc = 0x10fa10u;
    ctx->f[12] = FPU_ADD_S(ctx->f[21], ctx->f[12]);
    // 0x10fa14: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x10fa14u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x10fa18: 0xc050e24  jal         func_143890
    ctx->pc = 0x10FA18u;
    SET_GPR_U32(ctx, 31, 0x10FA20u);
    ctx->pc = 0x10FA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA18u;
    // 0x10fa1c: 0xc5ed0000  lwc1        $f13, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10FA18u, 0x10FA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA20u;
label_10fa20:
    // 0x10fa20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10fa20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10fa24: 0x4614ab00  add.s       $f12, $f21, $f20
    ctx->pc = 0x10fa24u;
    ctx->f[12] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x10fa28: 0x25ef9fe8  addiu       $t7, $t7, -0x6018
    ctx->pc = 0x10fa28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942696));
    // 0x10fa2c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x10fa2cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x10fa30: 0xc5ef0000  lwc1        $f15, 0x0($t7)
    ctx->pc = 0x10fa30u;
    { uint32_t bits = FAST_READ32(0x379FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x10fa34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa38: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x10fa38u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x10fa3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10fa40: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10fa40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10fa44: 0x46007c06  mov.s       $f16, $f15
    ctx->pc = 0x10fa44u;
    ctx->f[16] = FPU_MOV_S(ctx->f[15]);
    // 0x10fa48: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x10fa48u;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x10fa4c: 0x25ef9fec  addiu       $t7, $t7, -0x6014
    ctx->pc = 0x10fa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942700));
    // 0x10fa50: 0xc050e24  jal         func_143890
    ctx->pc = 0x10FA50u;
    SET_GPR_U32(ctx, 31, 0x10FA58u);
    ctx->pc = 0x10FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA50u;
    // 0x10fa54: 0xc5ed0000  lwc1        $f13, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10FA50u, 0x10FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA58u;
label_10fa58:
    // 0x10fa58: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10fa58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10fa5c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x10fa5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x10fa60: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x10fa60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10fa64: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x10fa64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x10fa68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x10fa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10fa6c: 0xc7b5006c  lwc1        $f21, 0x6C($sp)
    ctx->pc = 0x10fa6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10fa70: 0xc7b40068  lwc1        $f20, 0x68($sp)
    ctx->pc = 0x10fa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10fa74: 0x3e00008  jr          $ra
    ctx->pc = 0x10FA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA74u;
        // 0x10fa78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA7Cu;
label_10fa7c:
    // 0x10fa7c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10FA7Cu;
    SET_GPR_U32(ctx, 31, 0x10FA84u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10FA7Cu, 0x10FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA84u;
label_10fa84:
    // 0x10fa84: 0xc041270  jal         func_1049C0
    ctx->pc = 0x10FA84u;
    SET_GPR_U32(ctx, 31, 0x10FA8Cu);
    ctx->pc = 0x10FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA84u;
    // 0x10fa88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x10FA84u, 0x10FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA8Cu;
label_10fa8c:
    // 0x10fa8c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10FA8Cu;
    SET_GPR_U32(ctx, 31, 0x10FA94u);
    ctx->pc = 0x10FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA8Cu;
    // 0x10fa90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10FA8Cu, 0x10FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA94u;
label_10fa94:
    // 0x10fa94: 0xc041260  jal         func_104980
    ctx->pc = 0x10FA94u;
    SET_GPR_U32(ctx, 31, 0x10FA9Cu);
    ctx->pc = 0x10FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FA94u;
    // 0x10fa98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104980u, 0x10FA94u, 0x10FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FA9Cu;
label_10fa9c:
    // 0x10fa9c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x10FA9Cu;
    {
        const bool branch_taken_0x10fa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA9Cu;
        // 0x10faa0: 0x2e0f0064  sltiu       $t7, $s0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa9c) {
            ctx->pc = 0x10FAE4u;
            goto label_10fae4;
        }
    }
    ctx->pc = 0x10FAA4u;
    // 0x10faa4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10FAA4u;
    SET_GPR_U32(ctx, 31, 0x10FAACu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10FAA4u, 0x10FAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FAACu;
label_10faac:
    // 0x10faac: 0xc041270  jal         func_1049C0
    ctx->pc = 0x10FAACu;
    SET_GPR_U32(ctx, 31, 0x10FAB4u);
    ctx->pc = 0x10FAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAACu;
    // 0x10fab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x10FAACu, 0x10FAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FAB4u;
label_10fab4:
    // 0x10fab4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FAB4u;
    {
        const bool branch_taken_0x10fab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAB4u;
        // 0x10fab8: 0x2e0f0064  sltiu       $t7, $s0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fab4) {
            ctx->pc = 0x10FAE4u;
            goto label_10fae4;
        }
    }
    ctx->pc = 0x10FABCu;
    // 0x10fabc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10FABCu;
    SET_GPR_U32(ctx, 31, 0x10FAC4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10FABCu, 0x10FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FAC4u;
label_10fac4:
    // 0x10fac4: 0xc040da0  jal         func_103680
    ctx->pc = 0x10FAC4u;
    SET_GPR_U32(ctx, 31, 0x10FACCu);
    ctx->pc = 0x10FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FAC4u;
    // 0x10fac8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103680u, 0x10FAC4u, 0x10FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FACCu;
label_10facc:
    // 0x10facc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FACCu;
    {
        const bool branch_taken_0x10facc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FACCu;
        // 0x10fad0: 0x2e0f0064  sltiu       $t7, $s0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10facc) {
            ctx->pc = 0x10FAE4u;
            goto label_10fae4;
        }
    }
    ctx->pc = 0x10FAD4u;
    // 0x10fad4: 0xc041a70  jal         func_1069C0
    ctx->pc = 0x10FAD4u;
    SET_GPR_U32(ctx, 31, 0x10FADCu);
    ctx->pc = 0x1069C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1069C0u, 0x10FAD4u, 0x10FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FADCu;
label_10fadc:
    // 0x10fadc: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x10FADCu;
    {
        const bool branch_taken_0x10fadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FADCu;
        // 0x10fae0: 0x2e0f0064  sltiu       $t7, $s0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fadc) {
            ctx->pc = 0x10FA58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fa58;
        }
    }
    ctx->pc = 0x10FAE4u;
label_10fae4:
    // 0x10fae4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x10fae4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x10fae8: 0x240e0063  addiu       $t6, $zero, 0x63
    ctx->pc = 0x10fae8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x10faec: 0x24120064  addiu       $s2, $zero, 0x64
    ctx->pc = 0x10faecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x10faf0: 0x1cf800a  movz        $s0, $t6, $t7
    ctx->pc = 0x10faf0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x10faf4: 0x212001b  divu        $zero, $s0, $s2
    ctx->pc = 0x10faf4u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x10faf8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FAF8u;
    {
        const bool branch_taken_0x10faf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x10faf8) {
            ctx->pc = 0x10FAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FAF8u;
            // 0x10fafc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB00u;
            goto label_10fb00;
        }
    }
    ctx->pc = 0x10FB00u;
label_10fb00:
    // 0x10fb00: 0x6012  mflo        $t4
    ctx->pc = 0x10fb00u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x10fb04: 0x11800095  beqz        $t4, . + 4 + (0x95 << 2)
    ctx->pc = 0x10FB04u;
    {
        const bool branch_taken_0x10fb04 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB04u;
        // 0x10fb08: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb04) {
            ctx->pc = 0x10FD5Cu;
            goto label_10fd5c;
        }
    }
    ctx->pc = 0x10FB0Cu;
    // 0x10fb0c: 0x3c130029  lui         $s3, 0x29
    ctx->pc = 0x10fb0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)41 << 16));
    // 0x10fb10: 0x18d001b  divu        $zero, $t4, $t5
    ctx->pc = 0x10fb10u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x10fb14: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x10fb14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x10fb18: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FB18u;
    {
        const bool branch_taken_0x10fb18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fb18) {
            ctx->pc = 0x10FB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FB18u;
            // 0x10fb1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB20u;
            goto label_10fb20;
        }
    }
    ctx->pc = 0x10FB20u;
label_10fb20:
    // 0x10fb20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb24: 0x7010  mfhi        $t6
    ctx->pc = 0x10fb24u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x10fb28: 0x266c9f18  addiu       $t4, $s3, -0x60E8
    ctx->pc = 0x10fb28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942488));
    // 0x10fb2c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x10fb2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x10fb30: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x10fb30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x10fb34: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FB34u;
    SET_GPR_U32(ctx, 31, 0x10FB3Cu);
    ctx->pc = 0x10FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FB34u;
    // 0x10fb38: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FB34u, 0x10FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FB3Cu;
label_10fb3c:
    // 0x10fb3c: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x10fb3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fb40: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x10fb40u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x10fb44: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FB44u;
    {
        const bool branch_taken_0x10fb44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fb44) {
            ctx->pc = 0x10FB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FB44u;
            // 0x10fb48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB4Cu;
            goto label_10fb4c;
        }
    }
    ctx->pc = 0x10FB4Cu;
label_10fb4c:
    // 0x10fb4c: 0x6812  mflo        $t5
    ctx->pc = 0x10fb4cu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x10fb50: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x10FB50u;
    {
        const bool branch_taken_0x10fb50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB50u;
        // 0x10fb54: 0x8010  mfhi        $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb50) {
            ctx->pc = 0x10FB84u;
            goto label_10fb84;
        }
    }
    ctx->pc = 0x10FB58u;
    // 0x10fb58: 0x1b1001b  divu        $zero, $t5, $s1
    ctx->pc = 0x10fb58u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x10fb5c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x10fb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fb60: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FB60u;
    {
        const bool branch_taken_0x10fb60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fb60) {
            ctx->pc = 0x10FB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FB60u;
            // 0x10fb64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB68u;
            goto label_10fb68;
        }
    }
    ctx->pc = 0x10FB68u;
label_10fb68:
    // 0x10fb68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb6c: 0x7010  mfhi        $t6
    ctx->pc = 0x10fb6cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x10fb70: 0x266d9f18  addiu       $t5, $s3, -0x60E8
    ctx->pc = 0x10fb70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942488));
    // 0x10fb74: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x10fb74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x10fb78: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x10fb78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x10fb7c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FB7Cu;
    SET_GPR_U32(ctx, 31, 0x10FB84u);
    ctx->pc = 0x10FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FB7Cu;
    // 0x10fb80: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FB7Cu, 0x10FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FB84u;
label_10fb84:
    // 0x10fb84: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x10fb84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fb88: 0x107080  sll         $t6, $s0, 2
    ctx->pc = 0x10fb88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x10fb8c: 0x26739f18  addiu       $s3, $s3, -0x60E8
    ctx->pc = 0x10fb8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942488));
    // 0x10fb90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb94: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FB94u;
    {
        const bool branch_taken_0x10fb94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fb94) {
            ctx->pc = 0x10FB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FB94u;
            // 0x10fb98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB9Cu;
            goto label_10fb9c;
        }
    }
    ctx->pc = 0x10FB9Cu;
label_10fb9c:
    // 0x10fb9c: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x10fb9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x10fba0: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FBA0u;
    SET_GPR_U32(ctx, 31, 0x10FBA8u);
    ctx->pc = 0x10FBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FBA0u;
    // 0x10fba4: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FBA0u, 0x10FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FBA8u;
label_10fba8:
    // 0x10fba8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10fba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10fbac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fbb0: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FBB0u;
    SET_GPR_U32(ctx, 31, 0x10FBB8u);
    ctx->pc = 0x10FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FBB0u;
    // 0x10fbb4: 0x24a55218  addiu       $a1, $a1, 0x5218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FBB0u, 0x10FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FBB8u;
label_10fbb8:
    // 0x10fbb8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10FBB8u;
    SET_GPR_U32(ctx, 31, 0x10FBC0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10FBB8u, 0x10FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FBC0u;
label_10fbc0:
    // 0x10fbc0: 0xc041260  jal         func_104980
    ctx->pc = 0x10FBC0u;
    SET_GPR_U32(ctx, 31, 0x10FBC8u);
    ctx->pc = 0x10FBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FBC0u;
    // 0x10fbc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104980u, 0x10FBC0u, 0x10FBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FBC8u;
label_10fbc8:
    // 0x10fbc8: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x10fbc8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x10fbcc: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x10fbccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x10fbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10fbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fbd4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FBD4u;
    {
        const bool branch_taken_0x10fbd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fbd4) {
            ctx->pc = 0x10FBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBD4u;
            // 0x10fbd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBDCu;
            goto label_10fbdc;
        }
    }
    ctx->pc = 0x10FBDCu;
label_10fbdc:
    // 0x10fbdc: 0x6812  mflo        $t5
    ctx->pc = 0x10fbdcu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x10fbe0: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x10FBE0u;
    {
        const bool branch_taken_0x10fbe0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBE0u;
        // 0x10fbe4: 0x240e000a  addiu       $t6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbe0) {
            ctx->pc = 0x10FC0Cu;
            goto label_10fc0c;
        }
    }
    ctx->pc = 0x10FBE8u;
    // 0x10fbe8: 0x1b1001b  divu        $zero, $t5, $s1
    ctx->pc = 0x10fbe8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x10fbec: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FBECu;
    {
        const bool branch_taken_0x10fbec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fbec) {
            ctx->pc = 0x10FBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBECu;
            // 0x10fbf0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBF4u;
            goto label_10fbf4;
        }
    }
    ctx->pc = 0x10FBF4u;
label_10fbf4:
    // 0x10fbf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fbf8: 0x6810  mfhi        $t5
    ctx->pc = 0x10fbf8u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x10fbfc: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x10fbfcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x10fc00: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x10fc00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x10fc04: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FC04u;
    SET_GPR_U32(ctx, 31, 0x10FC0Cu);
    ctx->pc = 0x10FC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FC04u;
    // 0x10fc08: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FC04u, 0x10FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC0Cu;
label_10fc0c:
    // 0x10fc0c: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x10fc0cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x10fc10: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x10fc10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fc14: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FC14u;
    {
        const bool branch_taken_0x10fc14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fc14) {
            ctx->pc = 0x10FC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FC14u;
            // 0x10fc18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FC1Cu;
            goto label_10fc1c;
        }
    }
    ctx->pc = 0x10FC1Cu;
label_10fc1c:
    // 0x10fc1c: 0x6812  mflo        $t5
    ctx->pc = 0x10fc1cu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x10fc20: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x10FC20u;
    {
        const bool branch_taken_0x10fc20 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC20u;
        // 0x10fc24: 0x8010  mfhi        $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc20) {
            ctx->pc = 0x10FC50u;
            goto label_10fc50;
        }
    }
    ctx->pc = 0x10FC28u;
    // 0x10fc28: 0x1b1001b  divu        $zero, $t5, $s1
    ctx->pc = 0x10fc28u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x10fc2c: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x10fc2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fc30: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FC30u;
    {
        const bool branch_taken_0x10fc30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fc30) {
            ctx->pc = 0x10FC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FC30u;
            // 0x10fc34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FC38u;
            goto label_10fc38;
        }
    }
    ctx->pc = 0x10FC38u;
label_10fc38:
    // 0x10fc38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc3c: 0x6810  mfhi        $t5
    ctx->pc = 0x10fc3cu;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x10fc40: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x10fc40u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x10fc44: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x10fc44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x10fc48: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FC48u;
    SET_GPR_U32(ctx, 31, 0x10FC50u);
    ctx->pc = 0x10FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FC48u;
    // 0x10fc4c: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FC48u, 0x10FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC50u;
label_10fc50:
    // 0x10fc50: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x10fc50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fc54: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x10fc54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x10fc58: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x10fc58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x10fc5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc60: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FC60u;
    {
        const bool branch_taken_0x10fc60 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fc60) {
            ctx->pc = 0x10FC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FC60u;
            // 0x10fc64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FC68u;
            goto label_10fc68;
        }
    }
    ctx->pc = 0x10FC68u;
label_10fc68:
    // 0x10fc68: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FC68u;
    SET_GPR_U32(ctx, 31, 0x10FC70u);
    ctx->pc = 0x10FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FC68u;
    // 0x10fc6c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FC68u, 0x10FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC70u;
label_10fc70:
    // 0x10fc70: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10fc70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10fc74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc78: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FC78u;
    SET_GPR_U32(ctx, 31, 0x10FC80u);
    ctx->pc = 0x10FC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FC78u;
    // 0x10fc7c: 0x24a59fd0  addiu       $a1, $a1, -0x6030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FC78u, 0x10FC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC80u;
label_10fc80:
    // 0x10fc80: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10FC80u;
    SET_GPR_U32(ctx, 31, 0x10FC88u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10FC80u, 0x10FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC88u;
label_10fc88:
    // 0x10fc88: 0xc04129c  jal         func_104A70
    ctx->pc = 0x10FC88u;
    SET_GPR_U32(ctx, 31, 0x10FC90u);
    ctx->pc = 0x10FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FC88u;
    // 0x10fc8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A70u, 0x10FC88u, 0x10FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC90u;
label_10fc90:
    // 0x10fc90: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x10fc90u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x10fc94: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x10fc94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x10fc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10fc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc9c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FC9Cu;
    {
        const bool branch_taken_0x10fc9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fc9c) {
            ctx->pc = 0x10FCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FC9Cu;
            // 0x10fca0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FCA4u;
            goto label_10fca4;
        }
    }
    ctx->pc = 0x10FCA4u;
label_10fca4:
    // 0x10fca4: 0x6812  mflo        $t5
    ctx->pc = 0x10fca4u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x10fca8: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x10FCA8u;
    {
        const bool branch_taken_0x10fca8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCA8u;
        // 0x10fcac: 0x240e000a  addiu       $t6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fca8) {
            ctx->pc = 0x10FCD4u;
            goto label_10fcd4;
        }
    }
    ctx->pc = 0x10FCB0u;
    // 0x10fcb0: 0x1b1001b  divu        $zero, $t5, $s1
    ctx->pc = 0x10fcb0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x10fcb4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FCB4u;
    {
        const bool branch_taken_0x10fcb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fcb4) {
            ctx->pc = 0x10FCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FCB4u;
            // 0x10fcb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FCBCu;
            goto label_10fcbc;
        }
    }
    ctx->pc = 0x10FCBCu;
label_10fcbc:
    // 0x10fcbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fcc0: 0x6810  mfhi        $t5
    ctx->pc = 0x10fcc0u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x10fcc4: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x10fcc4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x10fcc8: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x10fcc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x10fccc: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FCCCu;
    SET_GPR_U32(ctx, 31, 0x10FCD4u);
    ctx->pc = 0x10FCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FCCCu;
    // 0x10fcd0: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FCCCu, 0x10FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FCD4u;
label_10fcd4:
    // 0x10fcd4: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x10fcd4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x10fcd8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x10fcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fcdc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FCDCu;
    {
        const bool branch_taken_0x10fcdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fcdc) {
            ctx->pc = 0x10FCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FCDCu;
            // 0x10fce0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FCE4u;
            goto label_10fce4;
        }
    }
    ctx->pc = 0x10FCE4u;
label_10fce4:
    // 0x10fce4: 0x6812  mflo        $t5
    ctx->pc = 0x10fce4u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x10fce8: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x10FCE8u;
    {
        const bool branch_taken_0x10fce8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCE8u;
        // 0x10fcec: 0x8010  mfhi        $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fce8) {
            ctx->pc = 0x10FD18u;
            goto label_10fd18;
        }
    }
    ctx->pc = 0x10FCF0u;
    // 0x10fcf0: 0x1b1001b  divu        $zero, $t5, $s1
    ctx->pc = 0x10fcf0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x10fcf4: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x10fcf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fcf8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FCF8u;
    {
        const bool branch_taken_0x10fcf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fcf8) {
            ctx->pc = 0x10FCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FCF8u;
            // 0x10fcfc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FD00u;
            goto label_10fd00;
        }
    }
    ctx->pc = 0x10FD00u;
label_10fd00:
    // 0x10fd00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd04: 0x6810  mfhi        $t5
    ctx->pc = 0x10fd04u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x10fd08: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x10fd08u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x10fd0c: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x10fd0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x10fd10: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FD10u;
    SET_GPR_U32(ctx, 31, 0x10FD18u);
    ctx->pc = 0x10FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD10u;
    // 0x10fd14: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FD10u, 0x10FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FD18u;
label_10fd18:
    // 0x10fd18: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x10fd18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10fd1c: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x10fd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x10fd20: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x10fd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x10fd24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd28: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FD28u;
    {
        const bool branch_taken_0x10fd28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fd28) {
            ctx->pc = 0x10FD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FD28u;
            // 0x10fd2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FD30u;
            goto label_10fd30;
        }
    }
    ctx->pc = 0x10FD30u;
label_10fd30:
    // 0x10fd30: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10FD30u;
    SET_GPR_U32(ctx, 31, 0x10FD38u);
    ctx->pc = 0x10FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD30u;
    // 0x10fd34: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10FD30u, 0x10FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FD38u;
label_10fd38:
    // 0x10fd38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10fd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd3c: 0xc050ea0  jal         func_143A80
    ctx->pc = 0x10FD3Cu;
    SET_GPR_U32(ctx, 31, 0x10FD44u);
    ctx->pc = 0x10FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD3Cu;
    // 0x10fd40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A80u, 0x10FD3Cu, 0x10FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FD44u;
label_10fd44:
    // 0x10fd44: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x10fd44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x10fd48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10fd48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10fd4c: 0x25ef9fdc  addiu       $t7, $t7, -0x6024
    ctx->pc = 0x10fd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942684));
    // 0x10fd50: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x10fd50u;
    { uint32_t bits = FAST_READ32(0x379FDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10fd54: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x10FD54u;
    {
        const bool branch_taken_0x10fd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD54u;
        // 0x10fd58: 0x46010540  add.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd54) {
            ctx->pc = 0x10F9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f9e0;
        }
    }
    ctx->pc = 0x10FD5Cu;
label_10fd5c:
    // 0x10fd5c: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x10FD5Cu;
    {
        const bool branch_taken_0x10fd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD5Cu;
        // 0x10fd60: 0x3c130029  lui         $s3, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd5c) {
            ctx->pc = 0x10FB3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fb3c;
        }
    }
    ctx->pc = 0x10FD64u;
    // 0x10fd64: 0x0  nop
    ctx->pc = 0x10fd64u;
    // NOP
    ctx->pc = 0x10fd68u;
}
