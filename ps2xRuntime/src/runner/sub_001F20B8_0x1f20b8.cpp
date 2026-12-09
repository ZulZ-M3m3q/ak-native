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

// Function: sub_001F20B8
// Address: 0x1f20b8 - 0x1f2160
void sub_001F20B8_0x1f20b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F20B8_0x1f20b8");
#endif

    switch (ctx->pc) {
        case 0x1f20d4u: goto label_1f20d4;
        case 0x1f2108u: goto label_1f2108;
        case 0x1f2118u: goto label_1f2118;
        case 0x1f214cu: goto label_1f214c;
        default: break;
    }

    ctx->pc = 0x1f20b8u;

    // 0x1f20b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f20b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f20bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f20bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f20c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f20c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f20c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f20c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f20c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f20c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20cc: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x1F20CCu;
    SET_GPR_U32(ctx, 31, 0x1F20D4u);
    ctx->pc = 0x1F20D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20CCu;
    // 0x1f20d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x1F20CCu, 0x1F20D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20D4u;
label_1f20d4:
    // 0x1f20d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F20D4u;
    {
        const bool branch_taken_0x1f20d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20D4u;
        // 0x1f20d8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f20d4) {
            ctx->pc = 0x1F20F0u;
            goto label_1f20f0;
        }
    }
    ctx->pc = 0x1F20DCu;
    // 0x1f20dc: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F20DCu;
    {
        const bool branch_taken_0x1f20dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f20dc) {
            ctx->pc = 0x1F20E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F20DCu;
            // 0x1f20e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20F4u;
            goto label_1f20f4;
        }
    }
    ctx->pc = 0x1F20E4u;
    // 0x1f20e4: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1f20e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1f20e8: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x1f20e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20ec: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x1f20ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
label_1f20f0:
    // 0x1f20f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f20f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f20f4:
    // 0x1f20f4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1f20f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f20f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f20fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f20fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2100: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2100u;
        // 0x1f2104: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2108u;
label_1f2108:
    // 0x1f2108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f210c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f210cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2110: 0xc07fb6e  jal         func_1FEDB8
    ctx->pc = 0x1F2110u;
    SET_GPR_U32(ctx, 31, 0x1F2118u);
    ctx->pc = 0x1F2114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2110u;
    // 0x1f2114: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEDB8u, 0x1F2110u, 0x1F2118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2118u;
label_1f2118:
    // 0x1f2118: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1f2118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1f211c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f211cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2120: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1f2120u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1f2124: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2124u;
        // 0x1f2128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F212Cu;
    // 0x1f212c: 0x0  nop
    ctx->pc = 0x1f212cu;
    // NOP
    // 0x1f2130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2134: 0x57e00  sll         $t7, $a1, 24
    ctx->pc = 0x1f2134u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x1f2138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f213c: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1f213cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x1f2140: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1f2140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f2144: 0xc08102e  jal         func_2040B8
    ctx->pc = 0x1F2144u;
    SET_GPR_U32(ctx, 31, 0x1F214Cu);
    ctx->pc = 0x1F2148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2144u;
    // 0x1f2148: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2040B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2040B8u, 0x1F2144u, 0x1F214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F214Cu;
label_1f214c:
    // 0x1f214c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1f214cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1f2150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2154: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1f2154u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1f2158: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2158u;
        // 0x1f215c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2160u;
}
