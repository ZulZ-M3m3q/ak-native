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

// Function: sub_0016EB30
// Address: 0x16eb30 - 0x16ebb0
void sub_0016EB30_0x16eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EB30_0x16eb30");
#endif

    switch (ctx->pc) {
        case 0x16eb30u: goto label_16eb30;
        case 0x16eb34u: goto label_16eb34;
        case 0x16eb38u: goto label_16eb38;
        case 0x16eb3cu: goto label_16eb3c;
        case 0x16eb40u: goto label_16eb40;
        case 0x16eb44u: goto label_16eb44;
        case 0x16eb48u: goto label_16eb48;
        case 0x16eb4cu: goto label_16eb4c;
        case 0x16eb50u: goto label_16eb50;
        case 0x16eb54u: goto label_16eb54;
        case 0x16eb58u: goto label_16eb58;
        case 0x16eb5cu: goto label_16eb5c;
        case 0x16eb60u: goto label_16eb60;
        case 0x16eb64u: goto label_16eb64;
        case 0x16eb68u: goto label_16eb68;
        case 0x16eb6cu: goto label_16eb6c;
        case 0x16eb70u: goto label_16eb70;
        case 0x16eb74u: goto label_16eb74;
        case 0x16eb78u: goto label_16eb78;
        case 0x16eb7cu: goto label_16eb7c;
        case 0x16eb80u: goto label_16eb80;
        case 0x16eb84u: goto label_16eb84;
        case 0x16eb88u: goto label_16eb88;
        case 0x16eb8cu: goto label_16eb8c;
        case 0x16eb90u: goto label_16eb90;
        case 0x16eb94u: goto label_16eb94;
        case 0x16eb98u: goto label_16eb98;
        case 0x16eb9cu: goto label_16eb9c;
        case 0x16eba0u: goto label_16eba0;
        case 0x16eba4u: goto label_16eba4;
        case 0x16eba8u: goto label_16eba8;
        case 0x16ebacu: goto label_16ebac;
        default: break;
    }

    ctx->pc = 0x16eb30u;

label_16eb30:
    // 0x16eb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16eb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16eb34:
    // 0x16eb34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16eb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16eb38:
    // 0x16eb38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16eb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16eb3c:
    // 0x16eb3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16eb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16eb40:
    // 0x16eb40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16eb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16eb44:
    // 0x16eb44: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x16eb44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16eb48:
    // 0x16eb48: 0x8dc400ec  lw          $a0, 0xEC($t6)
    ctx->pc = 0x16eb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 236)));
label_16eb4c:
    // 0x16eb4c: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_16eb50:
    if (ctx->pc == 0x16EB50u) {
        ctx->pc = 0x16EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB4Cu;
        // 0x16eb50: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB54u;
        goto label_16eb54;
    }
    ctx->pc = 0x16EB4Cu;
    {
        const bool branch_taken_0x16eb4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB4Cu;
        // 0x16eb50: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eb4c) {
            ctx->pc = 0x16EB9Cu;
            goto label_16eb9c;
        }
    }
    ctx->pc = 0x16EB54u;
label_16eb54:
    // 0x16eb54: 0x8e0f01ac  lw          $t7, 0x1AC($s0)
    ctx->pc = 0x16eb54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_16eb58:
    // 0x16eb58: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_16eb5c:
    if (ctx->pc == 0x16EB5Cu) {
        ctx->pc = 0x16EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB58u;
        // 0x16eb5c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB60u;
        goto label_16eb60;
    }
    ctx->pc = 0x16EB58u;
    {
        const bool branch_taken_0x16eb58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB58u;
        // 0x16eb5c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eb58) {
            ctx->pc = 0x16EB78u;
            goto label_16eb78;
        }
    }
    ctx->pc = 0x16EB60u;
label_16eb60:
    // 0x16eb60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16eb60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16eb64:
    // 0x16eb64: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x16eb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_16eb68:
    // 0x16eb68: 0x1e0f809  jalr        $t7
label_16eb6c:
    if (ctx->pc == 0x16EB6Cu) {
        ctx->pc = 0x16EB70u;
        goto label_16eb70;
    }
    ctx->pc = 0x16EB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16EB70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB68u, 0x16EB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EB70u;
label_16eb70:
    // 0x16eb70: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16eb70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16eb74:
    // 0x16eb74: 0x8dc400ec  lw          $a0, 0xEC($t6)
    ctx->pc = 0x16eb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 236)));
label_16eb78:
    // 0x16eb78: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16eb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16eb7c:
    // 0x16eb7c: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x16eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_16eb80:
    // 0x16eb80: 0x40f809  jalr        $v0
label_16eb84:
    if (ctx->pc == 0x16EB84u) {
        ctx->pc = 0x16EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB80u;
        // 0x16eb84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB88u;
        goto label_16eb88;
    }
    ctx->pc = 0x16EB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16EB88u);
        ctx->pc = 0x16EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB80u;
        // 0x16eb84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EB80u, 0x16EB88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EB88u;
label_16eb88:
    // 0x16eb88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_16eb8c:
    if (ctx->pc == 0x16EB8Cu) {
        ctx->pc = 0x16EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB88u;
        // 0x16eb8c: 0xae0201ac  sw          $v0, 0x1AC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EB90u;
        goto label_16eb90;
    }
    ctx->pc = 0x16EB88u;
    {
        const bool branch_taken_0x16eb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EB88u;
        // 0x16eb8c: 0xae0201ac  sw          $v0, 0x1AC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eb88) {
            ctx->pc = 0x16EB9Cu;
            goto label_16eb9c;
        }
    }
    ctx->pc = 0x16EB90u;
label_16eb90:
    // 0x16eb90: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x16eb90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16eb94:
    // 0x16eb94: 0x91ee0118  lbu         $t6, 0x118($t7)
    ctx->pc = 0x16eb94u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 280)));
label_16eb98:
    // 0x16eb98: 0xa04e0118  sb          $t6, 0x118($v0)
    ctx->pc = 0x16eb98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 14));
label_16eb9c:
    // 0x16eb9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16eb9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16eba0:
    // 0x16eba0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16eba0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16eba4:
    // 0x16eba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16eba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16eba8:
    // 0x16eba8: 0x3e00008  jr          $ra
label_16ebac:
    if (ctx->pc == 0x16EBACu) {
        ctx->pc = 0x16EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBA8u;
        // 0x16ebac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EBB0u;
        goto label_fallthrough_0x16eba8;
    }
    ctx->pc = 0x16EBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBA8u;
        // 0x16ebac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16eba8:
    ctx->pc = 0x16EBB0u;
}
