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

// Function: sub_001934C0
// Address: 0x1934c0 - 0x193578
void sub_001934C0_0x1934c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001934C0_0x1934c0");
#endif

    switch (ctx->pc) {
        case 0x193500u: goto label_193500;
        case 0x193564u: goto label_193564;
        default: break;
    }

    ctx->pc = 0x1934c0u;

    // 0x1934c0: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1934c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1934c4: 0x340fc80b  ori         $t7, $zero, 0xC80B
    ctx->pc = 0x1934c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51211);
    // 0x1934c8: 0xf7bfc  dsll32      $t7, $t7, 15
    ctx->pc = 0x1934c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 15));
    // 0x1934cc: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1934ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1934d0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1934d0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1934d4: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x1934d4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x1934d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1934d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1934dc: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1934dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1934e0: 0x25efb848  addiu       $t7, $t7, -0x47B8
    ctx->pc = 0x1934e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948936));
    // 0x1934e4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x1934e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x1934e8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1934e8u;
    { uint32_t bits = FAST_READ32(0x37B848u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1934ec: 0xe4a00018  swc1        $f0, 0x18($a1)
    ctx->pc = 0x1934ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x1934f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1934f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1934f4: 0x55e0001b  bnel        $t7, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1934F4u;
    {
        const bool branch_taken_0x1934f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934f4) {
            ctx->pc = 0x1934F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934F4u;
            // 0x1934f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193564u;
            goto label_193564;
        }
    }
    ctx->pc = 0x1934FCu;
    // 0x1934fc: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x1934fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
label_193500:
    // 0x193500: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193500u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193504: 0x3c0d1400  lui         $t5, 0x1400
    ctx->pc = 0x193504u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)5120 << 16));
    // 0x193508: 0x25efb850  addiu       $t7, $t7, -0x47B0
    ctx->pc = 0x193508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948944));
    // 0x19350c: 0x35ad0500  ori         $t5, $t5, 0x500
    ctx->pc = 0x19350cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1280);
    // 0x193510: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x193510u;
    { uint32_t bits = FAST_READ32(0x37B850u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x193514: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x193514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x193518: 0xe4a20020  swc1        $f2, 0x20($a1)
    ctx->pc = 0x193518u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x19351c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19351cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193520: 0x25efb854  addiu       $t7, $t7, -0x47AC
    ctx->pc = 0x193520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948948));
    // 0x193524: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x193524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x193528: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x193528u;
    { uint32_t bits = FAST_READ32(0x37B854u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19352c: 0xe4a20028  swc1        $f2, 0x28($a1)
    ctx->pc = 0x19352cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x193530: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x193530u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x193534: 0xe4a1002c  swc1        $f1, 0x2C($a1)
    ctx->pc = 0x193534u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
    // 0x193538: 0xe4a00024  swc1        $f0, 0x24($a1)
    ctx->pc = 0x193538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x19353c: 0x94cf000a  lhu         $t7, 0xA($a2)
    ctx->pc = 0x19353cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x193540: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x193540u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x193544: 0xacaf0030  sw          $t7, 0x30($a1)
    ctx->pc = 0x193544u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 15));
    // 0x193548: 0x94ce000c  lhu         $t6, 0xC($a2)
    ctx->pc = 0x193548u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x19354c: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x19354cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x193550: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x193550u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x193554: 0xacad0038  sw          $t5, 0x38($a1)
    ctx->pc = 0x193554u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 13));
    // 0x193558: 0xacae0034  sw          $t6, 0x34($a1)
    ctx->pc = 0x193558u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 14));
    // 0x19355c: 0x3e00008  jr          $ra
    ctx->pc = 0x19355Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19355Cu;
        // 0x193560: 0xacaf003c  sw          $t7, 0x3C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19355Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193564u;
label_193564:
    // 0x193564: 0x25efb84c  addiu       $t7, $t7, -0x47B4
    ctx->pc = 0x193564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948940));
    // 0x193568: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x193568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19356c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x19356Cu;
    {
        const bool branch_taken_0x19356c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19356Cu;
        // 0x193570: 0xe4a0001c  swc1        $f0, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19356c) {
            ctx->pc = 0x193500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193500;
        }
    }
    ctx->pc = 0x193574u;
    // 0x193574: 0x0  nop
    ctx->pc = 0x193574u;
    // NOP
    ctx->pc = 0x193578u;
}
