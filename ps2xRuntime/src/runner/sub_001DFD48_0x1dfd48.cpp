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

// Function: sub_001DFD48
// Address: 0x1dfd48 - 0x1dfe10
void sub_001DFD48_0x1dfd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFD48_0x1dfd48");
#endif

    switch (ctx->pc) {
        case 0x1dfd64u: goto label_1dfd64;
        case 0x1dfd78u: goto label_1dfd78;
        case 0x1dfd9cu: goto label_1dfd9c;
        case 0x1dfda4u: goto label_1dfda4;
        case 0x1dfdf4u: goto label_1dfdf4;
        default: break;
    }

    ctx->pc = 0x1dfd48u;

    // 0x1dfd48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dfd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dfd4c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1dfd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1dfd50: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1dfd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1dfd54: 0x24a52eb0  addiu       $a1, $a1, 0x2EB0
    ctx->pc = 0x1dfd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11952));
    // 0x1dfd58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dfd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dfd5c: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DFD5Cu;
    SET_GPR_U32(ctx, 31, 0x1DFD64u);
    ctx->pc = 0x1DFD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD5Cu;
    // 0x1dfd60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DFD5Cu, 0x1DFD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD64u;
label_1dfd64:
    // 0x1dfd64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dfd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dfd68: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1dfd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x1dfd6c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1dfd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1dfd70: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DFD70u;
    SET_GPR_U32(ctx, 31, 0x1DFD78u);
    ctx->pc = 0x1DFD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD70u;
    // 0x1dfd74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DFD70u, 0x1DFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD78u;
label_1dfd78:
    // 0x1dfd78: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dfd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfd7c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x1dfd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x1dfd80: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1dfd80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1dfd84: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1dfd84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x1dfd88: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1dfd88u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 5)); // MMIO: 0x10002010
    // 0x1dfd8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dfd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dfd90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1dfd90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1dfd94: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DFD94u;
    SET_GPR_U32(ctx, 31, 0x1DFD9Cu);
    ctx->pc = 0x1DFD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD94u;
    // 0x1dfd98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DFD94u, 0x1DFD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD9Cu;
label_1dfd9c:
    // 0x1dfd9c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DFD9Cu;
    SET_GPR_U32(ctx, 31, 0x1DFDA4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DFD9Cu, 0x1DFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFDA4u;
label_1dfda4:
    // 0x1dfda4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1dfda4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfda8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x1dfda8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfdac: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x1dfdacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x1dfdb0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1dfdb0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1dfdb4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1dfdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1dfdb8: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x1dfdb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x1dfdbc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dfdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfdc0: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x1dfdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x1dfdc4: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x1dfdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x1dfdc8: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x1dfdc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x1dfdcc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1dfdccu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3)); // MMIO: 0x1000f590
    // 0x1dfdd0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1dfdd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1dfdd4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1dfdd4u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0)); // MMIO: 0x1000b000
    // 0x1dfdd8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1dfdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1dfddc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1dfddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1dfde0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1dfde0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1dfde4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFDE4u;
    {
        const bool branch_taken_0x1dfde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFDE4u;
        // 0x1dfde8: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfde4) {
            ctx->pc = 0x1DFDF8u;
            goto label_1dfdf8;
        }
    }
    ctx->pc = 0x1DFDECu;
    // 0x1dfdec: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DFDECu;
    SET_GPR_U32(ctx, 31, 0x1DFDF4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DFDECu, 0x1DFDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFDF4u;
label_1dfdf4:
    // 0x1dfdf4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1dfdf8:
    // 0x1dfdf8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dfdf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dfdfc: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x1dfdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x1dfe00: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1dfe00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfe04: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1dfe04u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0)); // MMIO: 0x1000b020
    // 0x1dfe08: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE08u;
        // 0x1dfe0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFE10u;
}
