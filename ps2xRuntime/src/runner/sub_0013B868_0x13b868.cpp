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

// Function: sub_0013B868
// Address: 0x13b868 - 0x13b8e0
void sub_0013B868_0x13b868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B868_0x13b868");
#endif

    switch (ctx->pc) {
        case 0x13b868u: goto label_13b868;
        case 0x13b86cu: goto label_13b86c;
        case 0x13b870u: goto label_13b870;
        case 0x13b874u: goto label_13b874;
        case 0x13b878u: goto label_13b878;
        case 0x13b87cu: goto label_13b87c;
        case 0x13b880u: goto label_13b880;
        case 0x13b884u: goto label_13b884;
        case 0x13b888u: goto label_13b888;
        case 0x13b88cu: goto label_13b88c;
        case 0x13b890u: goto label_13b890;
        case 0x13b894u: goto label_13b894;
        case 0x13b898u: goto label_13b898;
        case 0x13b89cu: goto label_13b89c;
        case 0x13b8a0u: goto label_13b8a0;
        case 0x13b8a4u: goto label_13b8a4;
        case 0x13b8a8u: goto label_13b8a8;
        case 0x13b8acu: goto label_13b8ac;
        case 0x13b8b0u: goto label_13b8b0;
        case 0x13b8b4u: goto label_13b8b4;
        case 0x13b8b8u: goto label_13b8b8;
        case 0x13b8bcu: goto label_13b8bc;
        case 0x13b8c0u: goto label_13b8c0;
        case 0x13b8c4u: goto label_13b8c4;
        case 0x13b8c8u: goto label_13b8c8;
        case 0x13b8ccu: goto label_13b8cc;
        case 0x13b8d0u: goto label_13b8d0;
        case 0x13b8d4u: goto label_13b8d4;
        case 0x13b8d8u: goto label_13b8d8;
        case 0x13b8dcu: goto label_13b8dc;
        default: break;
    }

    ctx->pc = 0x13b868u;

label_13b868:
    // 0x13b868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b86c:
    // 0x13b86c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x13b86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13b870:
    // 0x13b870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b874:
    // 0x13b874: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13b874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b878:
    // 0x13b878: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x13b878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b87c:
    // 0x13b87c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_13b880:
    if (ctx->pc == 0x13B880u) {
        ctx->pc = 0x13B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B87Cu;
        // 0x13b880: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B884u;
        goto label_13b884;
    }
    ctx->pc = 0x13B87Cu;
    {
        const bool branch_taken_0x13b87c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B87Cu;
        // 0x13b880: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b87c) {
            ctx->pc = 0x13B894u;
            goto label_13b894;
        }
    }
    ctx->pc = 0x13B884u;
label_13b884:
    // 0x13b884: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x13b884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13b888:
    // 0x13b888: 0x8dee0034  lw          $t6, 0x34($t7)
    ctx->pc = 0x13b888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_13b88c:
    // 0x13b88c: 0x1c0f809  jalr        $t6
label_13b890:
    if (ctx->pc == 0x13B890u) {
        ctx->pc = 0x13B894u;
        goto label_13b894;
    }
    ctx->pc = 0x13B88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B894u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B88Cu, 0x13B894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B894u;
label_13b894:
    // 0x13b894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b898:
    // 0x13b898: 0x3e00008  jr          $ra
label_13b89c:
    if (ctx->pc == 0x13B89Cu) {
        ctx->pc = 0x13B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B898u;
        // 0x13b89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B8A0u;
        goto label_13b8a0;
    }
    ctx->pc = 0x13B898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B898u;
        // 0x13b89c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B8A0u;
label_13b8a0:
    // 0x13b8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b8a4:
    // 0x13b8a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b8a8:
    // 0x13b8a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b8ac:
    // 0x13b8ac: 0xc04e1e6  jal         func_138798
label_13b8b0:
    if (ctx->pc == 0x13B8B0u) {
        ctx->pc = 0x13B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8ACu;
        // 0x13b8b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B8B4u;
        goto label_13b8b4;
    }
    ctx->pc = 0x13B8ACu;
    SET_GPR_U32(ctx, 31, 0x13B8B4u);
    ctx->pc = 0x13B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B8ACu;
    // 0x13b8b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13B8ACu, 0x13B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B8B4u;
label_13b8b4:
    // 0x13b8b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13b8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_13b8b8:
    // 0x13b8b8: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x13b8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_13b8bc:
    // 0x13b8bc: 0x25ef6230  addiu       $t7, $t7, 0x6230
    ctx->pc = 0x13b8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25136));
label_13b8c0:
    // 0x13b8c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b8c4:
    // 0x13b8c4: 0x25ee0050  addiu       $t6, $t7, 0x50
    ctx->pc = 0x13b8c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
label_13b8c8:
    // 0x13b8c8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_13b8cc:
    // 0x13b8cc: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x13b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_13b8d0:
    // 0x13b8d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b8d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b8d4:
    // 0x13b8d4: 0x3e00008  jr          $ra
label_13b8d8:
    if (ctx->pc == 0x13B8D8u) {
        ctx->pc = 0x13B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8D4u;
        // 0x13b8d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B8DCu;
        goto label_13b8dc;
    }
    ctx->pc = 0x13B8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8D4u;
        // 0x13b8d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B8DCu;
label_13b8dc:
    // 0x13b8dc: 0x0  nop
    ctx->pc = 0x13b8dcu;
    // NOP
    ctx->pc = 0x13b8e0u;
}
