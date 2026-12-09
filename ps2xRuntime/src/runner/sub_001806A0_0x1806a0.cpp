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

// Function: sub_001806A0
// Address: 0x1806a0 - 0x180770
void sub_001806A0_0x1806a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001806A0_0x1806a0");
#endif

    switch (ctx->pc) {
        case 0x1806b8u: goto label_1806b8;
        case 0x1806fcu: goto label_1806fc;
        case 0x180718u: goto label_180718;
        default: break;
    }

    ctx->pc = 0x1806a0u;

    // 0x1806a0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1806a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1806a4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1806a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1806a8: 0x25ef0640  addiu       $t7, $t7, 0x640
    ctx->pc = 0x1806a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1600));
    // 0x1806ac: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1806acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1806b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1806B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1806B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1806B0u;
        // 0x1806b4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1806B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1806B8u;
label_1806b8:
    // 0x1806b8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1806b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1806bc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1806bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1806c0: 0x25ef0640  addiu       $t7, $t7, 0x640
    ctx->pc = 0x1806c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1600));
    // 0x1806c4: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1806c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1806c8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1806c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1806cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1806CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1806D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1806CCu;
        // 0x1806d0: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1806CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1806D4u;
    // 0x1806d4: 0x0  nop
    ctx->pc = 0x1806d4u;
    // NOP
    // 0x1806d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1806d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1806dc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1806dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1806e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1806e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1806e4: 0x25ef0640  addiu       $t7, $t7, 0x640
    ctx->pc = 0x1806e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1600));
    // 0x1806e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1806e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1806ec: 0x480c0  sll         $s0, $a0, 3
    ctx->pc = 0x1806ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1806f0: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x1806f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1806f4: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1806F4u;
    SET_GPR_U32(ctx, 31, 0x1806FCu);
    ctx->pc = 0x1806F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1806F4u;
    // 0x1806f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1806F4u, 0x1806FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1806FCu;
label_1806fc:
    // 0x1806fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1806fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180700: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x180700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x180704: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x180704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x180708: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180708u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18070c: 0x3e00008  jr          $ra
    ctx->pc = 0x18070Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18070Cu;
        // 0x180710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18070Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180714u;
    // 0x180714: 0x0  nop
    ctx->pc = 0x180714u;
    // NOP
label_180718:
    // 0x180718: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x180718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18071c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18071cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180720: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x180720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180724: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x180724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x180728: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x180728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18072c: 0x3e00008  jr          $ra
    ctx->pc = 0x18072Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18072Cu;
        // 0x180730: 0xc4800004  lwc1        $f0, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18072Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180734u;
    // 0x180734: 0x0  nop
    ctx->pc = 0x180734u;
    // NOP
    // 0x180738: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x180738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18073c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18073cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180740: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x180740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180744: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x180744u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x180748: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x180748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18074c: 0x3e00008  jr          $ra
    ctx->pc = 0x18074Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18074Cu;
        // 0x180750: 0x84820008  lh          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18074Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180754u;
    // 0x180754: 0x0  nop
    ctx->pc = 0x180754u;
    // NOP
    // 0x180758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18075c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18075cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180768: 0x80601c6  j           func_180718
    ctx->pc = 0x180768u;
    ctx->pc = 0x18076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180768u;
    // 0x18076c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180718u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_180718;
    ctx->pc = 0x180770u;
}
