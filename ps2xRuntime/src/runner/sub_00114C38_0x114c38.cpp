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

// Function: sub_00114C38
// Address: 0x114c38 - 0x114cf8
void sub_00114C38_0x114c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114C38_0x114c38");
#endif

    switch (ctx->pc) {
        case 0x114c60u: goto label_114c60;
        case 0x114cb8u: goto label_114cb8;
        case 0x114cd8u: goto label_114cd8;
        case 0x114cdcu: goto label_114cdc;
        case 0x114cf0u: goto label_114cf0;
        default: break;
    }

    ctx->pc = 0x114c38u;

    // 0x114c38: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114c3c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x114c40: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x114c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114c44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114c48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x114c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x114c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x114c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x114c50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x114c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114c54: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x114c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x114c58: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x114C58u;
    SET_GPR_U32(ctx, 31, 0x114C60u);
    ctx->pc = 0x114C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114C58u;
    // 0x114c5c: 0x249100c0  addiu       $s1, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x114C58u, 0x114C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C60u;
label_114c60:
    // 0x114c60: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x114c60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x114c64: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x114c64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x114c68: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x114c68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x114c6c: 0x25cea0b0  addiu       $t6, $t6, -0x5F50
    ctx->pc = 0x114c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942896));
    // 0x114c70: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x114c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x114c74: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x114c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114c78: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x114c78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x114c7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x114c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114c80: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x114c80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x114c84: 0x922f01f0  lbu         $t7, 0x1F0($s1)
    ctx->pc = 0x114c84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 496)));
    // 0x114c88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x114c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x114c8c: 0x25cea0b4  addiu       $t6, $t6, -0x5F4C
    ctx->pc = 0x114c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942900));
    // 0x114c90: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114c94: 0x24845a58  addiu       $a0, $a0, 0x5A58
    ctx->pc = 0x114c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23128));
    // 0x114c98: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x114c98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x114c9c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x114c9cu;
    { uint32_t bits = FAST_READ32(0x37A0B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x114ca0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x114ca0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x114ca4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x114ca4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x114ca8: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x114CA8u;
    {
        const bool branch_taken_0x114ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x114CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CA8u;
        // 0x114cac: 0x44100000  mfc1        $s0, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ca8) {
            ctx->pc = 0x114CF0u;
            goto label_114cf0;
        }
    }
    ctx->pc = 0x114CB0u;
    // 0x114cb0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114CB0u;
    SET_GPR_U32(ctx, 31, 0x114CB8u);
    ctx->pc = 0x114CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114CB0u;
    // 0x114cb4: 0x8e260264  lw          $a2, 0x264($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114CB0u, 0x114CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114CB8u;
label_114cb8:
    // 0x114cb8: 0x8e2f0264  lw          $t7, 0x264($s1)
    ctx->pc = 0x114cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 612)));
    // 0x114cbc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x114CBCu;
    {
        const bool branch_taken_0x114cbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x114CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CBCu;
        // 0x114cc0: 0x20f702a  slt         $t6, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114cbc) {
            ctx->pc = 0x114CF0u;
            goto label_114cf0;
        }
    }
    ctx->pc = 0x114CC4u;
    // 0x114cc4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x114CC4u;
    {
        const bool branch_taken_0x114cc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x114CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CC4u;
        // 0x114cc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114cc4) {
            ctx->pc = 0x114CDCu;
            goto label_114cdc;
        }
    }
    ctx->pc = 0x114CCCu;
    // 0x114ccc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114cd0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114CD0u;
    SET_GPR_U32(ctx, 31, 0x114CD8u);
    ctx->pc = 0x114CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114CD0u;
    // 0x114cd4: 0x24845a80  addiu       $a0, $a0, 0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114CD0u, 0x114CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114CD8u;
label_114cd8:
    // 0x114cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x114cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114cdc:
    // 0x114cdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114cdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114ce0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114ce0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114ce4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x114ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x114CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CE8u;
        // 0x114cec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114CF0u;
label_114cf0:
    // 0x114cf0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x114CF0u;
    {
        const bool branch_taken_0x114cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CF0u;
        // 0x114cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114cf0) {
            ctx->pc = 0x114CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114cdc;
        }
    }
    ctx->pc = 0x114CF8u;
}
