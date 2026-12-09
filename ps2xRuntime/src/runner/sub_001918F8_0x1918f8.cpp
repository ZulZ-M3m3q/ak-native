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

// Function: sub_001918F8
// Address: 0x1918f8 - 0x1919a8
void sub_001918F8_0x1918f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001918F8_0x1918f8");
#endif

    switch (ctx->pc) {
        case 0x191910u: goto label_191910;
        case 0x191920u: goto label_191920;
        default: break;
    }

    ctx->pc = 0x1918f8u;

    // 0x1918f8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1918f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1918fc: 0xcf302b  sltu        $a2, $a2, $t7
    ctx->pc = 0x1918fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x191900: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x191900u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x191904: 0x3e00008  jr          $ra
    ctx->pc = 0x191904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191904u;
        // 0x191908: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19190Cu;
    // 0x19190c: 0x0  nop
    ctx->pc = 0x19190cu;
    // NOP
label_191910:
    // 0x191910: 0xfc850030  sd          $a1, 0x30($a0)
    ctx->pc = 0x191910u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 5));
    // 0x191914: 0x3e00008  jr          $ra
    ctx->pc = 0x191914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191914u;
        // 0x191918: 0xfc860038  sd          $a2, 0x38($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19191Cu;
    // 0x19191c: 0x0  nop
    ctx->pc = 0x19191cu;
    // NOP
label_191920:
    // 0x191920: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x191920u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x191924: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x191924u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191928: 0x25efb810  addiu       $t7, $t7, -0x47F0
    ctx->pc = 0x191928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948880));
    // 0x19192c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19192cu;
    { uint32_t bits = FAST_READ32(0x37B810u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191930: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x191930u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x191934: 0x46007382  mul.s       $f14, $f14, $f0
    ctx->pc = 0x191934u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x191938: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x191938u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x19193c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19193cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x191940: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x191940u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x191944: 0x46006824  .word       0x46006824                   # cvt.w.s     $f0, $f13 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x191944u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[13]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x191948: 0x29cf0100  slti        $t7, $t6, 0x100
    ctx->pc = 0x191948u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19194c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x19194cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x191950: 0x46007024  .word       0x46007024                   # cvt.w.s     $f0, $f14 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x191950u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[14]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x191954: 0x296c0100  slti        $t4, $t3, 0x100
    ctx->pc = 0x191954u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x191958: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x191958u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x19195c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x19195Cu;
    {
        const bool branch_taken_0x19195c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x191960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19195Cu;
        // 0x191960: 0x292a0100  slti        $t2, $t1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19195c) {
            ctx->pc = 0x191970u;
            goto label_191970;
        }
    }
    ctx->pc = 0x191964u;
    // 0x191964: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x191964u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191968: 0x29cf0000  slti        $t7, $t6, 0x0
    ctx->pc = 0x191968u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x19196c: 0xf680b  movn        $t5, $zero, $t7
    ctx->pc = 0x19196cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_191970:
    // 0x191970: 0xac8d0040  sw          $t5, 0x40($a0)
    ctx->pc = 0x191970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 13));
    // 0x191974: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x191974u;
    {
        const bool branch_taken_0x191974 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x191978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191974u;
        // 0x191978: 0x240e00ff  addiu       $t6, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191974) {
            ctx->pc = 0x191988u;
            goto label_191988;
        }
    }
    ctx->pc = 0x19197Cu;
    // 0x19197c: 0x160702d  daddu       $t6, $t3, $zero
    ctx->pc = 0x19197cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191980: 0x296f0000  slti        $t7, $t3, 0x0
    ctx->pc = 0x191980u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x191984: 0xf700b  movn        $t6, $zero, $t7
    ctx->pc = 0x191984u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_191988:
    // 0x191988: 0xac8e0044  sw          $t6, 0x44($a0)
    ctx->pc = 0x191988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 14));
    // 0x19198c: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x19198Cu;
    {
        const bool branch_taken_0x19198c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x191990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19198Cu;
        // 0x191990: 0x240e00ff  addiu       $t6, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19198c) {
            ctx->pc = 0x1919A0u;
            goto label_1919a0;
        }
    }
    ctx->pc = 0x191994u;
    // 0x191994: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x191994u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191998: 0x292f0000  slti        $t7, $t1, 0x0
    ctx->pc = 0x191998u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x19199c: 0xf700b  movn        $t6, $zero, $t7
    ctx->pc = 0x19199cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_1919a0:
    // 0x1919a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1919A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1919A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919A0u;
        // 0x1919a4: 0xac8e0048  sw          $t6, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1919A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1919A8u;
}
