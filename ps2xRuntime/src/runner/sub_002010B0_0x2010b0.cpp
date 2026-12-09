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

// Function: sub_002010B0
// Address: 0x2010b0 - 0x2011d0
void sub_002010B0_0x2010b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002010B0_0x2010b0");
#endif

    switch (ctx->pc) {
        case 0x2010ecu: goto label_2010ec;
        case 0x201128u: goto label_201128;
        case 0x201138u: goto label_201138;
        case 0x20117cu: goto label_20117c;
        case 0x2011b8u: goto label_2011b8;
        default: break;
    }

    ctx->pc = 0x2010b0u;

    // 0x2010b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2010b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2010b4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x2010b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2010b8: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2010b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x2010bc: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x2010bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x2010c0: 0xffa60070  sd          $a2, 0x70($sp)
    ctx->pc = 0x2010c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 6));
    // 0x2010c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2010c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010c8: 0xffa70078  sd          $a3, 0x78($sp)
    ctx->pc = 0x2010c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 7));
    // 0x2010cc: 0xffa80080  sd          $t0, 0x80($sp)
    ctx->pc = 0x2010ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 8));
    // 0x2010d0: 0xffa90088  sd          $t1, 0x88($sp)
    ctx->pc = 0x2010d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 9));
    // 0x2010d4: 0xffaa0090  sd          $t2, 0x90($sp)
    ctx->pc = 0x2010d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 10));
    // 0x2010d8: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x2010d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x2010dc: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x2010dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x2010e0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2010e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2010e4: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2010E4u;
    SET_GPR_U32(ctx, 31, 0x2010ECu);
    ctx->pc = 0x2010E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2010E4u;
    // 0x2010e8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2010E4u, 0x2010ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2010ECu;
label_2010ec:
    // 0x2010ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2010ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2010f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2010f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2010f4: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x2010f4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x2010f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2010f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010fc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2010fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x201100: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x201100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x201104: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x201104u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x201108: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x201108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x20110c: 0x25ef10a8  addiu       $t7, $t7, 0x10A8
    ctx->pc = 0x20110cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4264));
    // 0x201110: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x201110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x201114: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x201114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x201118: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x201118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20111c: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x20111cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x201120: 0xc081a66  jal         func_206998
    ctx->pc = 0x201120u;
    SET_GPR_U32(ctx, 31, 0x201128u);
    ctx->pc = 0x201124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201120u;
    // 0x201124: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206998u, 0x201120u, 0x201128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201128u;
label_201128:
    // 0x201128: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x201128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20112c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x20112cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x201130: 0x3e00008  jr          $ra
    ctx->pc = 0x201130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201130u;
        // 0x201134: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201138u;
label_201138:
    // 0x201138: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x201138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x20113c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x20113cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x201140: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x201140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x201144: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x201144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x201148: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x201148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20114c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20114cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201150: 0xffa70088  sd          $a3, 0x88($sp)
    ctx->pc = 0x201150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 7));
    // 0x201154: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x201154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201158: 0xffa80090  sd          $t0, 0x90($sp)
    ctx->pc = 0x201158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 8));
    // 0x20115c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x20115cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201160: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x201160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x201164: 0xffaa00a0  sd          $t2, 0xA0($sp)
    ctx->pc = 0x201164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 10));
    // 0x201168: 0xffab00a8  sd          $t3, 0xA8($sp)
    ctx->pc = 0x201168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 11));
    // 0x20116c: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x20116cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x201170: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x201170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x201174: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x201174u;
    SET_GPR_U32(ctx, 31, 0x20117Cu);
    ctx->pc = 0x201178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201174u;
    // 0x201178: 0xafa50010  sw          $a1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x201174u, 0x20117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20117Cu;
label_20117c:
    // 0x20117c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x20117cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x201180: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x201180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x201184: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x201184u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x201188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20118c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x20118cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x201190: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x201190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201194: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x201194u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x201198: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x201198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x20119c: 0x25ef10a8  addiu       $t7, $t7, 0x10A8
    ctx->pc = 0x20119cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4264));
    // 0x2011a0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2011a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2011a4: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2011a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x2011a8: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x2011a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2011ac: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2011acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2011b0: 0xc081a66  jal         func_206998
    ctx->pc = 0x2011B0u;
    SET_GPR_U32(ctx, 31, 0x2011B8u);
    ctx->pc = 0x2011B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2011B0u;
    // 0x2011b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206998u, 0x2011B0u, 0x2011B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2011B8u;
label_2011b8:
    // 0x2011b8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2011b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2011bc: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2011bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2011c0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2011c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2011c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2011C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2011C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011C4u;
        // 0x2011c8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2011C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2011CCu;
    // 0x2011cc: 0x0  nop
    ctx->pc = 0x2011ccu;
    // NOP
    ctx->pc = 0x2011d0u;
}
