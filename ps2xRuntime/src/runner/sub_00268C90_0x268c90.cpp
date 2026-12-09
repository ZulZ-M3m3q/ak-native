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

// Function: sub_00268C90
// Address: 0x268c90 - 0x268e10
void sub_00268C90_0x268c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268C90_0x268c90");
#endif

    switch (ctx->pc) {
        case 0x268cc0u: goto label_268cc0;
        case 0x268cd0u: goto label_268cd0;
        case 0x268d0cu: goto label_268d0c;
        case 0x268d1cu: goto label_268d1c;
        case 0x268d24u: goto label_268d24;
        case 0x268d30u: goto label_268d30;
        case 0x268d54u: goto label_268d54;
        case 0x268d78u: goto label_268d78;
        case 0x268d88u: goto label_268d88;
        case 0x268dc4u: goto label_268dc4;
        case 0x268ddcu: goto label_268ddc;
        case 0x268de4u: goto label_268de4;
        case 0x268e08u: goto label_268e08;
        default: break;
    }

    ctx->pc = 0x268c90u;

    // 0x268c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x268c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x268c94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268c98: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x268c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x268c9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x268c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x268ca0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x268ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ca4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x268ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x268ca8: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x268ca8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x268cac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x268cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x268cb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268cb4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x268cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268cb8: 0xc098d96  jal         func_263658
    ctx->pc = 0x268CB8u;
    SET_GPR_U32(ctx, 31, 0x268CC0u);
    ctx->pc = 0x268CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268CB8u;
    // 0x268cbc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x268CB8u, 0x268CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268CC0u;
label_268cc0:
    // 0x268cc0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x268cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x268cc4: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x268cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x268cc8: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x268CC8u;
    SET_GPR_U32(ctx, 31, 0x268CD0u);
    ctx->pc = 0x268CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268CC8u;
    // 0x268ccc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x268CC8u, 0x268CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268CD0u;
label_268cd0:
    // 0x268cd0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x268cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268cd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x268cd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268cd8: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x268cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x268cdc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x268cdcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x268ce0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268ce4: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x268ce4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x268ce8: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x268ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x268cec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x268cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268cf0: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x268cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x268cf4: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x268cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x268cf8: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x268cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x268cfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268d00: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x268d00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268d04: 0x3e00008  jr          $ra
    ctx->pc = 0x268D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D04u;
        // 0x268d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268D0Cu;
label_268d0c:
    // 0x268d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x268d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d14: 0xc098dd6  jal         func_263758
    ctx->pc = 0x268D14u;
    SET_GPR_U32(ctx, 31, 0x268D1Cu);
    ctx->pc = 0x268D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D14u;
    // 0x268d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x268D14u, 0x268D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D1Cu;
label_268d1c:
    // 0x268d1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x268D1Cu;
    {
        const bool branch_taken_0x268d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268d1c) {
            ctx->pc = 0x268D28u;
            goto label_268d28;
        }
    }
    ctx->pc = 0x268D24u;
label_268d24:
    // 0x268d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_268d28:
    // 0x268d28: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x268D28u;
    SET_GPR_U32(ctx, 31, 0x268D30u);
    ctx->pc = 0x268D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D28u;
    // 0x268d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x268D28u, 0x268D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D30u;
label_268d30:
    // 0x268d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x268d34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268d38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x268d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x268d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x268d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x268d44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x268d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x268d48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x268d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d4c: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x268D4Cu;
    SET_GPR_U32(ctx, 31, 0x268D54u);
    ctx->pc = 0x268D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D4Cu;
    // 0x268d50: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x268D4Cu, 0x268D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D54u;
label_268d54:
    // 0x268d54: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x268d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x268d58: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x268d58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x268d5c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x268d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x268d60: 0x25d1a5f8  addiu       $s1, $t6, -0x5A08
    ctx->pc = 0x268d60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944248));
    // 0x268d64: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x268d64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x268d68: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x268d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x268d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x268d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d70: 0xc098d96  jal         func_263658
    ctx->pc = 0x268D70u;
    SET_GPR_U32(ctx, 31, 0x268D78u);
    ctx->pc = 0x268D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D70u;
    // 0x268d74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x268D70u, 0x268D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D78u;
label_268d78:
    // 0x268d78: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x268d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x268d7c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x268d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x268d80: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x268D80u;
    SET_GPR_U32(ctx, 31, 0x268D88u);
    ctx->pc = 0x268D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D80u;
    // 0x268d84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x268D80u, 0x268D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D88u;
label_268d88:
    // 0x268d88: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x268d88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x268d8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x268d8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268d90: 0x25cea674  addiu       $t6, $t6, -0x598C
    ctx->pc = 0x268d90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944372));
    // 0x268d94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x268d94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268d98: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x268d98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x268d9c: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x268d9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x268da0: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x268da0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x268da4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x268da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x268da8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268da8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A668u));
    // 0x268dac: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x268dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x268db0: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x268db0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x268db4: 0xae0c0008  sw          $t4, 0x8($s0)
    ctx->pc = 0x268db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    // 0x268db8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268db8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x268DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DBCu;
        // 0x268dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268DC4u;
label_268dc4:
    // 0x268dc4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x268dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x268dc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268dcc: 0x24a5a5f8  addiu       $a1, $a1, -0x5A08
    ctx->pc = 0x268dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944248));
    // 0x268dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x268dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268dd4: 0xc098dd6  jal         func_263758
    ctx->pc = 0x268DD4u;
    SET_GPR_U32(ctx, 31, 0x268DDCu);
    ctx->pc = 0x268DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268DD4u;
    // 0x268dd8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x268DD4u, 0x268DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268DDCu;
label_268ddc:
    // 0x268ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x268DDCu;
    {
        const bool branch_taken_0x268ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DDCu;
        // 0x268de0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ddc) {
            ctx->pc = 0x268DECu;
            goto label_268dec;
        }
    }
    ctx->pc = 0x268DE4u;
label_268de4:
    // 0x268de4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268de8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268de8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268dec:
    // 0x268dec: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268df0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x268df0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x268df4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x268df8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x268df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x268dfc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x268dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x268e00: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x268E00u;
    SET_GPR_U32(ctx, 31, 0x268E08u);
    ctx->pc = 0x268E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E00u;
    // 0x268e04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x268E00u, 0x268E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E08u;
label_268e08:
    // 0x268e08: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x268E08u;
    SET_GPR_U32(ctx, 31, 0x268E10u);
    ctx->pc = 0x268E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E08u;
    // 0x268e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x268E08u, 0x268E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E10u;
}
