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

// Function: sub_001F6448
// Address: 0x1f6448 - 0x1f64f8
void sub_001F6448_0x1f6448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6448_0x1f6448");
#endif

    switch (ctx->pc) {
        case 0x1f64a4u: goto label_1f64a4;
        case 0x1f64b8u: goto label_1f64b8;
        case 0x1f64d0u: goto label_1f64d0;
        case 0x1f64e0u: goto label_1f64e0;
        case 0x1f64ecu: goto label_1f64ec;
        default: break;
    }

    ctx->pc = 0x1f6448u;

    // 0x1f6448: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1f6448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1f644c: 0x440b6000  mfc1        $t3, $f12
    ctx->pc = 0x1f644cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1f6450: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f6450u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f6454: 0x440c6000  mfc1        $t4, $f12
    ctx->pc = 0x1f6454u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1f6458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f6458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f645c: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1f645cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1f6460: 0x3c0e007f  lui         $t6, 0x7F
    ctx->pc = 0x1f6460u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)127 << 16));
    // 0x1f6464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f6464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f6468: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f6468u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f646c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1f646cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1f6470: 0xf6dc2  srl         $t5, $t7, 23
    ctx->pc = 0x1f6470u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 15), 23));
    // 0x1f6474: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x1f6474u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f6478: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1F6478u;
    {
        const bool branch_taken_0x1f6478 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6478u;
        // 0x1f647c: 0x1a46821  addu        $t5, $t5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6478) {
            ctx->pc = 0x1F64A4u;
            goto label_1f64a4;
        }
    }
    ctx->pc = 0x1F6480u;
    // 0x1f6480: 0x29af0100  slti        $t7, $t5, 0x100
    ctx->pc = 0x1f6480u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f6484: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F6484u;
    {
        const bool branch_taken_0x1f6484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6484u;
        // 0x1f6488: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6484) {
            ctx->pc = 0x1F64CCu;
            goto label_1f64cc;
        }
    }
    ctx->pc = 0x1F648Cu;
    // 0x1f648c: 0x19a0000a  blez        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x1F648Cu;
    {
        const bool branch_taken_0x1f648c = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x1F6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F648Cu;
        // 0x1f6490: 0x3c0f807f  lui         $t7, 0x807F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32895 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f648c) {
            ctx->pc = 0x1F64B8u;
            goto label_1f64b8;
        }
    }
    ctx->pc = 0x1F6494u;
    // 0x1f6494: 0xd75c0  sll         $t6, $t5, 23
    ctx->pc = 0x1f6494u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 23));
    // 0x1f6498: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f6498u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f649c: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1f649cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1f64a0: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1f64a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1f64a4:
    // 0x1f64a4: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1f64a4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f64a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f64a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f64ac: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1f64acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f64b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F64B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64B0u;
        // 0x1f64b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F64B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F64B8u;
label_1f64b8:
    // 0x1f64b8: 0x340fc350  ori         $t7, $zero, 0xC350
    ctx->pc = 0x1f64b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
    // 0x1f64bc: 0x1e4782a  slt         $t7, $t7, $a0
    ctx->pc = 0x1f64bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f64c0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F64C0u;
    {
        const bool branch_taken_0x1f64c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F64C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64C0u;
        // 0x1f64c4: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f64c0) {
            ctx->pc = 0x1F64ECu;
            goto label_1f64ec;
        }
    }
    ctx->pc = 0x1F64C8u;
    // 0x1f64c8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f64c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1f64cc:
    // 0x1f64cc: 0x25ef4978  addiu       $t7, $t7, 0x4978
    ctx->pc = 0x1f64ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18808));
label_1f64d0:
    // 0x1f64d0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1f64d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1f64d4: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1f64d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f64d8: 0xc07d93e  jal         func_1F64F8
    ctx->pc = 0x1F64D8u;
    SET_GPR_U32(ctx, 31, 0x1F64E0u);
    ctx->pc = 0x1F64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F64D8u;
    // 0x1f64dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F64F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F64F8u, 0x1F64D8u, 0x1F64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F64E0u;
label_1f64e0:
    // 0x1f64e0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1f64e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1f64e4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1F64E4u;
    {
        const bool branch_taken_0x1f64e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64E4u;
        // 0x1f64e8: 0x440c0000  mfc1        $t4, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f64e4) {
            ctx->pc = 0x1F64A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f64a4;
        }
    }
    ctx->pc = 0x1F64ECu;
label_1f64ec:
    // 0x1f64ec: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F64ECu;
    {
        const bool branch_taken_0x1f64ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64ECu;
        // 0x1f64f0: 0x25ef497c  addiu       $t7, $t7, 0x497C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 18812));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f64ec) {
            ctx->pc = 0x1F64D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f64d0;
        }
    }
    ctx->pc = 0x1F64F4u;
    // 0x1f64f4: 0x0  nop
    ctx->pc = 0x1f64f4u;
    // NOP
    ctx->pc = 0x1f64f8u;
}
