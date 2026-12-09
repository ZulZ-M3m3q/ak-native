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

// Function: sub_0011D338
// Address: 0x11d338 - 0x11d3f8
void sub_0011D338_0x11d338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D338_0x11d338");
#endif

    switch (ctx->pc) {
        case 0x11d364u: goto label_11d364;
        case 0x11d380u: goto label_11d380;
        case 0x11d3a4u: goto label_11d3a4;
        case 0x11d3d8u: goto label_11d3d8;
        default: break;
    }

    ctx->pc = 0x11d338u;

    // 0x11d338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11d338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11d33c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d340: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11d344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d348: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11d348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11d34c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11d34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11d350: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11d350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d354: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d358: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x11d358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11d35c: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11D35Cu;
    SET_GPR_U32(ctx, 31, 0x11D364u);
    ctx->pc = 0x11D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D35Cu;
    // 0x11d360: 0x24846fd0  addiu       $a0, $a0, 0x6FD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11D35Cu, 0x11D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D364u;
label_11d364:
    // 0x11d364: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11d364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x11d368: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d36c: 0x24050114  addiu       $a1, $zero, 0x114
    ctx->pc = 0x11d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x11d370: 0x24846fe8  addiu       $a0, $a0, 0x6FE8
    ctx->pc = 0x11d370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28648));
    // 0x11d374: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x11d374u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11d378: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11D378u;
    SET_GPR_U32(ctx, 31, 0x11D380u);
    ctx->pc = 0x11D37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D378u;
    // 0x11d37c: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11D378u, 0x11D380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D380u;
label_11d380:
    // 0x11d380: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x11d380u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x11d384: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x11d384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x11d388: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x11d388u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x11d38c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d390: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11d390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11d394: 0x24c67000  addiu       $a2, $a2, 0x7000
    ctx->pc = 0x11d394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28672));
    // 0x11d398: 0x24e7a180  addiu       $a3, $a3, -0x5E80
    ctx->pc = 0x11d398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943104));
    // 0x11d39c: 0xc044378  jal         func_110DE0
    ctx->pc = 0x11D39Cu;
    SET_GPR_U32(ctx, 31, 0x11D3A4u);
    ctx->pc = 0x11D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D39Cu;
    // 0x11d3a0: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110DE0u, 0x11D39Cu, 0x11D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3A4u;
label_11d3a4:
    // 0x11d3a4: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x11d3a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11d3a8: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x11D3A8u;
    {
        const bool branch_taken_0x11d3a8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D3A8u;
        // 0x11d3ac: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d3a8) {
            ctx->pc = 0x11D3CCu;
            goto label_11d3cc;
        }
    }
    ctx->pc = 0x11D3B0u;
    // 0x11d3b0: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11d3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11d3b4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d3b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d3b8: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D3B8u;
    {
        const bool branch_taken_0x11d3b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d3b8) {
            ctx->pc = 0x11D3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D3B8u;
            // 0x11d3bc: 0xae4e000c  sw          $t6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D3D0u;
            goto label_11d3d0;
        }
    }
    ctx->pc = 0x11D3C0u;
    // 0x11d3c0: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11d3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11d3c4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x11d3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x11d3c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d3c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d3cc:
    // 0x11d3cc: 0xae4e000c  sw          $t6, 0xC($s2)
    ctx->pc = 0x11d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
label_11d3d0:
    // 0x11d3d0: 0xc085d74  jal         func_2175D0
    ctx->pc = 0x11D3D0u;
    SET_GPR_U32(ctx, 31, 0x11D3D8u);
    ctx->pc = 0x11D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3D0u;
    // 0x11d3d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2175D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2175D0u, 0x11D3D0u, 0x11D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3D8u;
label_11d3d8:
    // 0x11d3d8: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x11d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x11d3dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d3dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d3e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11d3e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d3e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11d3e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d3e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11d3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11d3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x11D3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D3ECu;
        // 0x11d3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D3F4u;
    // 0x11d3f4: 0x0  nop
    ctx->pc = 0x11d3f4u;
    // NOP
    ctx->pc = 0x11d3f8u;
}
