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

// Function: sub_0023D368
// Address: 0x23d368 - 0x23d438
void sub_0023D368_0x23d368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D368_0x23d368");
#endif

    switch (ctx->pc) {
        case 0x23d394u: goto label_23d394;
        case 0x23d3b8u: goto label_23d3b8;
        case 0x23d410u: goto label_23d410;
        default: break;
    }

    ctx->pc = 0x23d368u;

    // 0x23d368: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23d368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x23d36c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x23d36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d370: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x23d370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x23d374: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x23d374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x23d378: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x23d378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x23d37c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23d37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d384: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x23d384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x23d388: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d38c: 0xc08e3a0  jal         func_238E80
    ctx->pc = 0x23D38Cu;
    SET_GPR_U32(ctx, 31, 0x23D394u);
    ctx->pc = 0x23D390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D38Cu;
    // 0x23d390: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238E80u, 0x23D38Cu, 0x23D394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D394u;
label_23d394:
    // 0x23d394: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23d394u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d398: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x23d398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23d39c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23d39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d3a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d3a4: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x23d3a8: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x23D3A8u;
    {
        const bool branch_taken_0x23d3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x23D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3A8u;
        // 0x23d3ac: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3a8) {
            ctx->pc = 0x23D3C4u;
            goto label_23d3c4;
        }
    }
    ctx->pc = 0x23D3B0u;
    // 0x23d3b0: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23D3B0u;
    SET_GPR_U32(ctx, 31, 0x23D3B8u);
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23D3B0u, 0x23D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D3B8u;
label_23d3b8:
    // 0x23d3b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23d3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23d3bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23D3BCu;
    {
        const bool branch_taken_0x23d3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3BCu;
        // 0x23d3c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3bc) {
            ctx->pc = 0x23D3C8u;
            goto label_23d3c8;
        }
    }
    ctx->pc = 0x23D3C4u;
label_23d3c4:
    // 0x23d3c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x23d3c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d3c8:
    // 0x23d3c8: 0x324f00ff  andi        $t7, $s2, 0xFF
    ctx->pc = 0x23d3c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x23d3cc: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x23D3CCu;
    {
        const bool branch_taken_0x23d3cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3CCu;
        // 0x23d3d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3cc) {
            ctx->pc = 0x23D418u;
            goto label_23d418;
        }
    }
    ctx->pc = 0x23D3D4u;
    // 0x23d3d4: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x23d3d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23d3d8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23d3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23d3dc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x23d3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23d3e0: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23d3e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23d3e4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x23d3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23d3e8: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x23d3e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23d3ec: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x23d3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23d3f0: 0xafac004c  sw          $t4, 0x4C($sp)
    ctx->pc = 0x23d3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 12));
    // 0x23d3f4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x23d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x23d3f8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x23d3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x23d3fc: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x23d3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x23d400: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x23d400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x23d404: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x23d404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    // 0x23d408: 0xc08e3be  jal         func_238EF8
    ctx->pc = 0x23D408u;
    SET_GPR_U32(ctx, 31, 0x23D410u);
    ctx->pc = 0x23D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D408u;
    // 0x23d40c: 0xafad0048  sw          $t5, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238EF8u, 0x23D408u, 0x23D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D410u;
label_23d410:
    // 0x23d410: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23d410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d414: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23d414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_23d418:
    // 0x23d418: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x23d418u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23d41c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x23d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x23d420: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x23d420u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x23d424: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x23d424u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23d428: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x23d428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x23d42c: 0x3e00008  jr          $ra
    ctx->pc = 0x23D42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D42Cu;
        // 0x23d430: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D434u;
    // 0x23d434: 0x0  nop
    ctx->pc = 0x23d434u;
    // NOP
    ctx->pc = 0x23d438u;
}
