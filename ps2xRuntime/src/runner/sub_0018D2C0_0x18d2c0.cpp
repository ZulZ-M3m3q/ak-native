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

// Function: sub_0018D2C0
// Address: 0x18d2c0 - 0x18d8f8
void sub_0018D2C0_0x18d2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D2C0_0x18d2c0");
#endif

    switch (ctx->pc) {
        case 0x18d2e4u: goto label_18d2e4;
        case 0x18d2f4u: goto label_18d2f4;
        case 0x18d308u: goto label_18d308;
        case 0x18d338u: goto label_18d338;
        case 0x18d34cu: goto label_18d34c;
        case 0x18d354u: goto label_18d354;
        case 0x18d368u: goto label_18d368;
        case 0x18d378u: goto label_18d378;
        case 0x18d38cu: goto label_18d38c;
        case 0x18d394u: goto label_18d394;
        case 0x18d3a8u: goto label_18d3a8;
        case 0x18d3d4u: goto label_18d3d4;
        case 0x18d3ecu: goto label_18d3ec;
        case 0x18d3f4u: goto label_18d3f4;
        case 0x18d408u: goto label_18d408;
        case 0x18d424u: goto label_18d424;
        case 0x18d43cu: goto label_18d43c;
        case 0x18d478u: goto label_18d478;
        case 0x18d4b0u: goto label_18d4b0;
        case 0x18d4f4u: goto label_18d4f4;
        case 0x18d574u: goto label_18d574;
        case 0x18d5b4u: goto label_18d5b4;
        case 0x18d5e8u: goto label_18d5e8;
        case 0x18d628u: goto label_18d628;
        case 0x18d674u: goto label_18d674;
        case 0x18d680u: goto label_18d680;
        case 0x18d6c4u: goto label_18d6c4;
        case 0x18d708u: goto label_18d708;
        case 0x18d7a0u: goto label_18d7a0;
        case 0x18d810u: goto label_18d810;
        case 0x18d840u: goto label_18d840;
        case 0x18d888u: goto label_18d888;
        default: break;
    }

    ctx->pc = 0x18d2c0u;

label_18d2c0:
    // 0x18d2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d2c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d2c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18d2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18d2cc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x18d2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18d2d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18d2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18d2d4: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x18d2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x18d2d8: 0x2610dc68  addiu       $s0, $s0, -0x2398
    ctx->pc = 0x18d2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958184));
    // 0x18d2dc: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x18D2DCu;
    SET_GPR_U32(ctx, 31, 0x18D2E4u);
    ctx->pc = 0x18D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D2DCu;
    // 0x18d2e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x18D2DCu, 0x18D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D2E4u;
label_18d2e4:
    // 0x18d2e4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x18d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18d2e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d2ec: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x18D2ECu;
    SET_GPR_U32(ctx, 31, 0x18D2F4u);
    ctx->pc = 0x18D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D2ECu;
    // 0x18d2f0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x18D2ECu, 0x18D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D2F4u;
label_18d2f4:
    // 0x18d2f4: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x18d2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x18d2f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d2fc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x18d2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18d300: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x18D300u;
    SET_GPR_U32(ctx, 31, 0x18D308u);
    ctx->pc = 0x18D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D300u;
    // 0x18d304: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x18D300u, 0x18D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D308u;
label_18d308:
    // 0x18d308: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d30c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18d30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18d310: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18d310u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d318: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x18d318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18d31c: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x18D31Cu;
    ctx->pc = 0x18D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D31Cu;
    // 0x18d320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x18D324u;
    // 0x18d324: 0x0  nop
    ctx->pc = 0x18d324u;
    // NOP
    // 0x18d328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d32c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d330: 0xc063478  jal         func_18D1E0
    ctx->pc = 0x18D330u;
    SET_GPR_U32(ctx, 31, 0x18D338u);
    ctx->pc = 0x18D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1E0u, 0x18D330u, 0x18D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D338u;
label_18d338:
    // 0x18d338: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18d338u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18d33c: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D33Cu;
    {
        const bool branch_taken_0x18d33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x18D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D33Cu;
        // 0x18d340: 0x3c0e8000  lui         $t6, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d33c) {
            ctx->pc = 0x18D358u;
            goto label_18d358;
        }
    }
    ctx->pc = 0x18D344u;
    // 0x18d344: 0xc0634b0  jal         func_18D2C0
    ctx->pc = 0x18D344u;
    SET_GPR_U32(ctx, 31, 0x18D34Cu);
    ctx->pc = 0x18D2C0u;
    goto label_18d2c0;
    ctx->pc = 0x18D34Cu;
label_18d34c:
    // 0x18d34c: 0xc063818  jal         func_18E060
    ctx->pc = 0x18D34Cu;
    SET_GPR_U32(ctx, 31, 0x18D354u);
    ctx->pc = 0x18E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E060u, 0x18D34Cu, 0x18D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D354u;
label_18d354:
    // 0x18d354: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x18d354u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d358:
    // 0x18d358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d35c: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x18d35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d360: 0x3e00008  jr          $ra
    ctx->pc = 0x18D360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D360u;
        // 0x18d364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D368u;
label_18d368:
    // 0x18d368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d36c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d370: 0xc063478  jal         func_18D1E0
    ctx->pc = 0x18D370u;
    SET_GPR_U32(ctx, 31, 0x18D378u);
    ctx->pc = 0x18D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1E0u, 0x18D370u, 0x18D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D378u;
label_18d378:
    // 0x18d378: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18d378u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18d37c: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D37Cu;
    {
        const bool branch_taken_0x18d37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x18D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D37Cu;
        // 0x18d380: 0x3c0e8000  lui         $t6, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d37c) {
            ctx->pc = 0x18D398u;
            goto label_18d398;
        }
    }
    ctx->pc = 0x18D384u;
    // 0x18d384: 0xc0634b0  jal         func_18D2C0
    ctx->pc = 0x18D384u;
    SET_GPR_U32(ctx, 31, 0x18D38Cu);
    ctx->pc = 0x18D2C0u;
    goto label_18d2c0;
    ctx->pc = 0x18D38Cu;
label_18d38c:
    // 0x18d38c: 0xc063818  jal         func_18E060
    ctx->pc = 0x18D38Cu;
    SET_GPR_U32(ctx, 31, 0x18D394u);
    ctx->pc = 0x18E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E060u, 0x18D38Cu, 0x18D394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D394u;
label_18d394:
    // 0x18d394: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x18d394u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d398:
    // 0x18d398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d39c: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x18d39cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x18D3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3A0u;
        // 0x18d3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D3A8u;
label_18d3a8:
    // 0x18d3a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18d3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18d3ac: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18d3acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x18d3b0: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x18d3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x18d3b4: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x18d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x18d3b8: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x18d3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x18d3bc: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x18d3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x18d3c0: 0x8dcfdc48  lw          $t7, -0x23B8($t6)
    ctx->pc = 0x18d3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40DC48u));
    // 0x18d3c4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D3C4u;
    {
        const bool branch_taken_0x18d3c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3C4u;
        // 0x18d3c8: 0x25d0dc48  addiu       $s0, $t6, -0x23B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3c4) {
            ctx->pc = 0x18D3D8u;
            goto label_18d3d8;
        }
    }
    ctx->pc = 0x18D3CCu;
    // 0x18d3cc: 0xc06391c  jal         func_18E470
    ctx->pc = 0x18D3CCu;
    SET_GPR_U32(ctx, 31, 0x18D3D4u);
    ctx->pc = 0x18D3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D3CCu;
    // 0x18d3d0: 0xadc4dc48  sw          $a0, -0x23B8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294958152), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E470u, 0x18D3CCu, 0x18D3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D3D4u;
label_18d3d4:
    // 0x18d3d4: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x18d3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_18d3d8:
    // 0x18d3d8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18d3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18d3dc: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18d3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x18d3e0: 0x25f2e358  addiu       $s2, $t7, -0x1CA8
    ctx->pc = 0x18d3e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959960));
    // 0x18d3e4: 0x25d1dc98  addiu       $s1, $t6, -0x2368
    ctx->pc = 0x18d3e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958232));
    // 0x18d3e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18d3e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d3ec:
    // 0x18d3ec: 0xc060f04  jal         func_183C10
    ctx->pc = 0x18D3ECu;
    SET_GPR_U32(ctx, 31, 0x18D3F4u);
    ctx->pc = 0x18D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D3ECu;
    // 0x18d3f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183C10u, 0x18D3ECu, 0x18D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D3F4u;
label_18d3f4:
    // 0x18d3f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d3f8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18D3F8u;
    {
        const bool branch_taken_0x18d3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3F8u;
        // 0x18d3fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3f8) {
            ctx->pc = 0x18D444u;
            goto label_18d444;
        }
    }
    ctx->pc = 0x18D400u;
    // 0x18d400: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x18D400u;
    SET_GPR_U32(ctx, 31, 0x18D408u);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x18D400u, 0x18D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D408u;
label_18d408:
    // 0x18d408: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x18d408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18d40c: 0x2627000c  addiu       $a3, $s1, 0xC
    ctx->pc = 0x18d40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x18d410: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x18d410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d414: 0x26280018  addiu       $t0, $s1, 0x18
    ctx->pc = 0x18d414u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x18d418: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18d418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d41c: 0xc06363e  jal         func_18D8F8
    ctx->pc = 0x18D41Cu;
    SET_GPR_U32(ctx, 31, 0x18D424u);
    ctx->pc = 0x18D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D41Cu;
    // 0x18d420: 0x27a90070  addiu       $t1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D8F8u, 0x18D41Cu, 0x18D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D424u;
label_18d424:
    // 0x18d424: 0x87a50074  lh          $a1, 0x74($sp)
    ctx->pc = 0x18d424u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x18d428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d42c: 0x93a6007c  lbu         $a2, 0x7C($sp)
    ctx->pc = 0x18d42cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x18d430: 0xc7ac0070  lwc1        $f12, 0x70($sp)
    ctx->pc = 0x18d430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18d434: 0xc060d78  jal         func_1835E0
    ctx->pc = 0x18D434u;
    SET_GPR_U32(ctx, 31, 0x18D43Cu);
    ctx->pc = 0x18D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D434u;
    // 0x18d438: 0xc7ad0078  lwc1        $f13, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1835E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1835E0u, 0x18D434u, 0x18D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D43Cu;
label_18d43c:
    // 0x18d43c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D43Cu;
    {
        const bool branch_taken_0x18d43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D43Cu;
        // 0x18d440: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d43c) {
            ctx->pc = 0x18D45Cu;
            goto label_18d45c;
        }
    }
    ctx->pc = 0x18D444u;
label_18d444:
    // 0x18d444: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18d444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18d448: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x18d448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x18d44c: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x18d44cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x18d450: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x18D450u;
    {
        const bool branch_taken_0x18d450 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D450u;
        // 0x18d454: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d450) {
            ctx->pc = 0x18D3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d3ec;
        }
    }
    ctx->pc = 0x18D458u;
    // 0x18d458: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18d458u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d45c:
    // 0x18d45c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x18d45cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18d460: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18d460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d464: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x18d464u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x18d468: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x18d468u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18d46c: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x18d46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x18d470: 0x3e00008  jr          $ra
    ctx->pc = 0x18D470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D470u;
        // 0x18d474: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D478u;
label_18d478:
    // 0x18d478: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18d478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18d47c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d47cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d480: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18d480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18d484: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18d484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18d488: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18d488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18d48c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x18d48cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d490: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x18d490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x18d494: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18d494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d498: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x18d498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x18d49c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x18d49cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4a0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x18d4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x18d4a4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x18d4a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4a8: 0xc06159a  jal         func_185668
    ctx->pc = 0x18D4A8u;
    SET_GPR_U32(ctx, 31, 0x18D4B0u);
    ctx->pc = 0x18D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D4A8u;
    // 0x18d4ac: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x18D4A8u, 0x18D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4B0u;
label_18d4b0:
    // 0x18d4b0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x18d4b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x18d4b4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18d4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18d4b8: 0x25ceb79c  addiu       $t6, $t6, -0x4864
    ctx->pc = 0x18d4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948764));
    // 0x18d4bc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18d4bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d4c0: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x18d4c0u;
    { uint32_t bits = FAST_READ32(0x37B79Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18d4c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18d4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4c8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x18d4c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4cc: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x18d4ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4d0: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x18d4d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x18d4d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d4d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d4d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4dc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18d4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18d4e0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D4E0u;
    {
        const bool branch_taken_0x18d4e0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D4E0u;
        // 0x18d4e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d4e0) {
            ctx->pc = 0x18D4F8u;
            goto label_18d4f8;
        }
    }
    ctx->pc = 0x18D4E8u;
    // 0x18d4e8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x18d4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x18d4ec: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x18D4ECu;
    SET_GPR_U32(ctx, 31, 0x18D4F4u);
    ctx->pc = 0x18D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D4ECu;
    // 0x18d4f0: 0xafb40008  sw          $s4, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x18D4ECu, 0x18D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4F4u;
label_18d4f4:
    // 0x18d4f4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18d4f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18d4f8:
    // 0x18d4f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18d4f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d4fc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18d4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d500: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18d500u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18d504: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18d504u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d508: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18d508u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18d50c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x18d50cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d510: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x18d510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18d514: 0x3e00008  jr          $ra
    ctx->pc = 0x18D514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D514u;
        // 0x18d518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D51Cu;
    // 0x18d51c: 0x0  nop
    ctx->pc = 0x18d51cu;
    // NOP
    // 0x18d520: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d524: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d528: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x18d528u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18d52c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18d52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18d530: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18d530u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18d534: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18d534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18d538: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18d538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18d53c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x18d53cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d540: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x18d540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x18d544: 0x68c00  sll         $s1, $a2, 16
    ctx->pc = 0x18d544u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18d548: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x18d548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x18d54c: 0x79400  sll         $s2, $a3, 16
    ctx->pc = 0x18d54cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x18d550: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x18d550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x18d554: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x18d554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d558: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x18d558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x18d55c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x18d55cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d560: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x18d560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x18d564: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x18d564u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d568: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x18d568u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d56c: 0xc06159a  jal         func_185668
    ctx->pc = 0x18D56Cu;
    SET_GPR_U32(ctx, 31, 0x18D574u);
    ctx->pc = 0x18D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D56Cu;
    // 0x18d570: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x18D56Cu, 0x18D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D574u;
label_18d574:
    // 0x18d574: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x18d574u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
    // 0x18d578: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18d578u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18d57c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18d57cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18d580: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18d580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d584: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18d584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d588: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18d588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d58c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x18d58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d590: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x18d590u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d594: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x18d594u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d598: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x18d598u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x18d59c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18d59cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18d5a0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D5A0u;
    {
        const bool branch_taken_0x18d5a0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5A0u;
        // 0x18d5a4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d5a0) {
            ctx->pc = 0x18D5B8u;
            goto label_18d5b8;
        }
    }
    ctx->pc = 0x18D5A8u;
    // 0x18d5a8: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x18d5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x18d5ac: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x18D5ACu;
    SET_GPR_U32(ctx, 31, 0x18D5B4u);
    ctx->pc = 0x18D5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D5ACu;
    // 0x18d5b0: 0xafb60008  sw          $s6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x18D5ACu, 0x18D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5B4u;
label_18d5b4:
    // 0x18d5b4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18d5b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18d5b8:
    // 0x18d5b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18d5b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d5bc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18d5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d5c0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18d5c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18d5c4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18d5c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d5c8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18d5c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18d5cc: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x18d5ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d5d0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x18d5d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18d5d4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x18d5d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d5d8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x18d5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18d5dc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x18d5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x18D5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5E0u;
        // 0x18d5e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D5E8u;
label_18d5e8:
    // 0x18d5e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d5ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18d5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18d5f0: 0x25efb7a0  addiu       $t7, $t7, -0x4860
    ctx->pc = 0x18d5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948768));
    // 0x18d5f4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x18d5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x18d5f8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x18d5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x18d5fc: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x18d5fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d600: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d604: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x18d604u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d608: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x18d608u;
    { uint32_t bits = FAST_READ32(0x37B7A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18d60c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d60cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d610: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18d610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d618: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d61c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18d61cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18d620: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x18D620u;
    SET_GPR_U32(ctx, 31, 0x18D628u);
    ctx->pc = 0x18D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D620u;
    // 0x18d624: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x18D620u, 0x18D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D628u;
label_18d628:
    // 0x18d628: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d62c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D62Cu;
        // 0x18d630: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D634u;
    // 0x18d634: 0x0  nop
    ctx->pc = 0x18d634u;
    // NOP
    // 0x18d638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d63c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18d63cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18d640: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x18d640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x18d644: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18d644u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x18d648: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x18d648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x18d64c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d64cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d650: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d654: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x18d654u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d658: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x18d658u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d65c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18d65cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d660: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x18d660u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x18d664: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x18d664u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x18d668: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18d668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18d66c: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x18D66Cu;
    SET_GPR_U32(ctx, 31, 0x18D674u);
    ctx->pc = 0x18D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D66Cu;
    // 0x18d670: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x18D66Cu, 0x18D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D674u;
label_18d674:
    // 0x18d674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d678: 0x3e00008  jr          $ra
    ctx->pc = 0x18D678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D678u;
        // 0x18d67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D680u;
label_18d680:
    // 0x18d680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18d680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18d684: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d688: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18d688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18d68c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18d68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18d690: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18d690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18d694: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x18d694u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d698: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x18d698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x18d69c: 0x68e00  sll         $s1, $a2, 24
    ctx->pc = 0x18d69cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x18d6a0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x18d6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x18d6a4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x18d6a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6a8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x18d6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x18d6ac: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x18d6acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18d6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18d6b4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x18d6b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6b8: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x18d6b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6bc: 0xc06159a  jal         func_185668
    ctx->pc = 0x18D6BCu;
    SET_GPR_U32(ctx, 31, 0x18D6C4u);
    ctx->pc = 0x18D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6BCu;
    // 0x18d6c0: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x18D6BCu, 0x18D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6C4u;
label_18d6c4:
    // 0x18d6c4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x18d6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x18d6c8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18d6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18d6cc: 0x25ceb7a4  addiu       $t6, $t6, -0x485C
    ctx->pc = 0x18d6ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948772));
    // 0x18d6d0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18d6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d6d4: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x18d6d4u;
    { uint32_t bits = FAST_READ32(0x37B7A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18d6d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18d6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6dc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x18d6dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6e0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x18d6e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6e4: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x18d6e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6e8: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x18d6e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x18d6ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6f4: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D6F4u;
    {
        const bool branch_taken_0x18d6f4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D6F4u;
        // 0x18d6f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d6f4) {
            ctx->pc = 0x18D70Cu;
            goto label_18d70c;
        }
    }
    ctx->pc = 0x18D6FCu;
    // 0x18d6fc: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x18d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x18d700: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x18D700u;
    SET_GPR_U32(ctx, 31, 0x18D708u);
    ctx->pc = 0x18D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D700u;
    // 0x18d704: 0xafb50008  sw          $s5, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x18D700u, 0x18D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D708u;
label_18d708:
    // 0x18d708: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18d708u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18d70c:
    // 0x18d70c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18d70cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d710: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18d710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d714: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18d714u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18d718: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18d718u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d71c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18d71cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18d720: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x18d720u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d724: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x18d724u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18d728: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18d728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d72c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D72Cu;
        // 0x18d730: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D734u;
    // 0x18d734: 0x0  nop
    ctx->pc = 0x18d734u;
    // NOP
    // 0x18d738: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d73c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d73cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d740: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x18d740u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18d744: 0x27af0060  addiu       $t7, $sp, 0x60
    ctx->pc = 0x18d744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18d748: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18d748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18d74c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18d74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18d750: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18d750u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18d754: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18d754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18d758: 0x78400  sll         $s0, $a3, 16
    ctx->pc = 0x18d758u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x18d75c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x18d75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x18d760: 0x88c00  sll         $s1, $t0, 16
    ctx->pc = 0x18d760u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x18d764: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x18d764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x18d768: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x18d768u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d76c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x18d76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x18d770: 0x69e00  sll         $s3, $a2, 24
    ctx->pc = 0x18d770u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x18d774: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x18d774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x18d778: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x18d778u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d77c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x18d77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x18d780: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x18d780u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d784: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18d784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18d788: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x18d788u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d78c: 0x139e03  sra         $s3, $s3, 24
    ctx->pc = 0x18d78cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
    // 0x18d790: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18d790u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18d794: 0x8df70000  lw          $s7, 0x0($t7)
    ctx->pc = 0x18d794u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18d798: 0xc06159a  jal         func_185668
    ctx->pc = 0x18D798u;
    SET_GPR_U32(ctx, 31, 0x18D7A0u);
    ctx->pc = 0x18D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D798u;
    // 0x18d79c: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x18D798u, 0x18D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D7A0u;
label_18d7a0:
    // 0x18d7a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18d7a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18d7a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18d7a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18d7a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18d7ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18d7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18d7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18d7b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18d7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18d7b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7bc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x18d7bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7c0: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x18d7c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7c4: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x18d7c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18d7c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d7cc: 0x5e00010  bltz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x18D7CCu;
    {
        const bool branch_taken_0x18d7cc = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x18D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7CCu;
        // 0x18d7d0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d7cc) {
            ctx->pc = 0x18D810u;
            goto label_18d810;
        }
    }
    ctx->pc = 0x18D7D4u;
    // 0x18d7d4: 0x27af0060  addiu       $t7, $sp, 0x60
    ctx->pc = 0x18d7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18d7d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18d7d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d7dc: 0xadf60000  sw          $s6, 0x0($t7)
    ctx->pc = 0x18d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 22));
    // 0x18d7e0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18d7e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18d7e4: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x18d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
    // 0x18d7e8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18d7e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d7ec: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18d7ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18d7f0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x18d7f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d7f4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x18d7f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18d7f8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x18d7f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d7fc: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x18d7fcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18d800: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d804: 0xc7b40058  lwc1        $f20, 0x58($sp)
    ctx->pc = 0x18d804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d808: 0x80639f0  j           func_18E7C0
    ctx->pc = 0x18D808u;
    ctx->pc = 0x18D80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D808u;
    // 0x18d80c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    sub_0018E7C0_0x18e7c0(rdram, ctx, runtime); return;
    ctx->pc = 0x18D810u;
label_18d810:
    // 0x18d810: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18d810u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d814: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18d814u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18d818: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18d818u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d81c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18d81cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18d820: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x18d820u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d824: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x18d824u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18d828: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x18d828u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d82c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x18d82cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18d830: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d834: 0xc7b40058  lwc1        $f20, 0x58($sp)
    ctx->pc = 0x18d834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d838: 0x3e00008  jr          $ra
    ctx->pc = 0x18D838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D838u;
        // 0x18d83c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D840u;
label_18d840:
    // 0x18d840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d844: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18d844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18d848: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x18d848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x18d84c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x18d84cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x18d850: 0x25efb7a8  addiu       $t7, $t7, -0x4858
    ctx->pc = 0x18d850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948776));
    // 0x18d854: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x18d854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x18d858: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x18d858u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d85c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d860: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x18d860u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x18d864: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x18d864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18d868: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x18d868u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d86c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x18d86cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d870: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d874: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18d874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d878: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d87c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d880: 0xc0639f0  jal         func_18E7C0
    ctx->pc = 0x18D880u;
    SET_GPR_U32(ctx, 31, 0x18D888u);
    ctx->pc = 0x18D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D880u;
    // 0x18d884: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7C0u, 0x18D880u, 0x18D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D888u;
label_18d888:
    // 0x18d888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d88c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D88Cu;
        // 0x18d890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D894u;
    // 0x18d894: 0x0  nop
    ctx->pc = 0x18d894u;
    // NOP
    // 0x18d898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d89c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18d89cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x18d8a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d8a4: 0x27ad0020  addiu       $t5, $sp, 0x20
    ctx->pc = 0x18d8a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18d8a8: 0x67600  sll         $t6, $a2, 24
    ctx->pc = 0x18d8a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x18d8ac: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x18d8acu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x18d8b0: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x18d8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x18d8b4: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x18d8b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x18d8b8: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x18d8b8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x18d8bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d8c0: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x18d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x18d8c4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x18d8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8c8: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x18d8c8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x18d8cc: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x18d8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8d0: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x18d8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x18d8d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18d8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d8d8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18d8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18d8dc: 0x1c0402d  daddu       $t0, $t6, $zero
    ctx->pc = 0x18d8dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8e0: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x18d8e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8e4: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x18d8e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18d8e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8ec: 0x80639f0  j           func_18E7C0
    ctx->pc = 0x18D8ECu;
    ctx->pc = 0x18D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D8ECu;
    // 0x18d8f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7C0u;
    sub_0018E7C0_0x18e7c0(rdram, ctx, runtime); return;
    ctx->pc = 0x18D8F4u;
    // 0x18d8f4: 0x0  nop
    ctx->pc = 0x18d8f4u;
    // NOP
    ctx->pc = 0x18d8f8u;
}
