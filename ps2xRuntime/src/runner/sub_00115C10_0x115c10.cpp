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

// Function: sub_00115C10
// Address: 0x115c10 - 0x115cc0
void sub_00115C10_0x115c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115C10_0x115c10");
#endif

    switch (ctx->pc) {
        case 0x115c34u: goto label_115c34;
        case 0x115c88u: goto label_115c88;
        case 0x115ca8u: goto label_115ca8;
        default: break;
    }

    ctx->pc = 0x115c10u;

    // 0x115c10: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115c10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115c14: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x115c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x115c18: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x115c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115c1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115c20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x115c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x115c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x115c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x115c28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x115c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115c2c: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x115C2Cu;
    SET_GPR_U32(ctx, 31, 0x115C34u);
    ctx->pc = 0x115C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C2Cu;
    // 0x115c30: 0x8f8821  addu        $s1, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x115C2Cu, 0x115C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C34u;
label_115c34:
    // 0x115c34: 0x263100c0  addiu       $s1, $s1, 0xC0
    ctx->pc = 0x115c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x115c38: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x115c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x115c3c: 0x8e26026c  lw          $a2, 0x26C($s1)
    ctx->pc = 0x115c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 620)));
    // 0x115c40: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x115c40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x115c44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x115c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115c48: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x115c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x115c4c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115c50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x115c50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x115c54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x115c54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x115c58: 0x25efa0c8  addiu       $t7, $t7, -0x5F38
    ctx->pc = 0x115c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942920));
    // 0x115c5c: 0x24845de0  addiu       $a0, $a0, 0x5DE0
    ctx->pc = 0x115c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24032));
    // 0x115c60: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x115c60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x115c64: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x115c64u;
    { uint32_t bits = FAST_READ32(0x37A0C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x115c68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x115c68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x115c6c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x115c6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x115c70: 0x25efa0cc  addiu       $t7, $t7, -0x5F34
    ctx->pc = 0x115c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942924));
    // 0x115c74: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x115c74u;
    { uint32_t bits = FAST_READ32(0x37A0CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x115c78: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x115c78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x115c7c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x115c7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x115c80: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115C80u;
    SET_GPR_U32(ctx, 31, 0x115C88u);
    ctx->pc = 0x115C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C80u;
    // 0x115c84: 0x44100000  mfc1        $s0, $f0 (Delay Slot)
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115C80u, 0x115C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C88u;
label_115c88:
    // 0x115c88: 0x8e2f026c  lw          $t7, 0x26C($s1)
    ctx->pc = 0x115c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 620)));
    // 0x115c8c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115c90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x115c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115c94: 0x20f802a  slt         $s0, $s0, $t7
    ctx->pc = 0x115c94u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x115c98: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x115C98u;
    {
        const bool branch_taken_0x115c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x115C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C98u;
        // 0x115c9c: 0x24845ac8  addiu       $a0, $a0, 0x5AC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c98) {
            ctx->pc = 0x115CACu;
            goto label_115cac;
        }
    }
    ctx->pc = 0x115CA0u;
    // 0x115ca0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115CA0u;
    SET_GPR_U32(ctx, 31, 0x115CA8u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115CA0u, 0x115CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115CA8u;
label_115ca8:
    // 0x115ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x115ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_115cac:
    // 0x115cac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115cacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115cb0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115cb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x115cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x115CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115CB8u;
        // 0x115cbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115CC0u;
}
