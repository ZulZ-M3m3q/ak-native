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

// Function: sub_001525B0
// Address: 0x1525b0 - 0x152640
void sub_001525B0_0x1525b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001525B0_0x1525b0");
#endif

    switch (ctx->pc) {
        case 0x1525b0u: goto label_1525b0;
        case 0x1525b4u: goto label_1525b4;
        case 0x1525b8u: goto label_1525b8;
        case 0x1525bcu: goto label_1525bc;
        case 0x1525c0u: goto label_1525c0;
        case 0x1525c4u: goto label_1525c4;
        case 0x1525c8u: goto label_1525c8;
        case 0x1525ccu: goto label_1525cc;
        case 0x1525d0u: goto label_1525d0;
        case 0x1525d4u: goto label_1525d4;
        case 0x1525d8u: goto label_1525d8;
        case 0x1525dcu: goto label_1525dc;
        case 0x1525e0u: goto label_1525e0;
        case 0x1525e4u: goto label_1525e4;
        case 0x1525e8u: goto label_1525e8;
        case 0x1525ecu: goto label_1525ec;
        case 0x1525f0u: goto label_1525f0;
        case 0x1525f4u: goto label_1525f4;
        case 0x1525f8u: goto label_1525f8;
        case 0x1525fcu: goto label_1525fc;
        case 0x152600u: goto label_152600;
        case 0x152604u: goto label_152604;
        case 0x152608u: goto label_152608;
        case 0x15260cu: goto label_15260c;
        case 0x152610u: goto label_152610;
        case 0x152614u: goto label_152614;
        case 0x152618u: goto label_152618;
        case 0x15261cu: goto label_15261c;
        case 0x152620u: goto label_152620;
        case 0x152624u: goto label_152624;
        case 0x152628u: goto label_152628;
        case 0x15262cu: goto label_15262c;
        case 0x152630u: goto label_152630;
        case 0x152634u: goto label_152634;
        case 0x152638u: goto label_152638;
        case 0x15263cu: goto label_15263c;
        default: break;
    }

    ctx->pc = 0x1525b0u;

label_1525b0:
    // 0x1525b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1525b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1525b4:
    // 0x1525b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1525b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1525b8:
    // 0x1525b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1525b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1525bc:
    // 0x1525bc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1525bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1525c0:
    // 0x1525c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1525c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1525c4:
    // 0x1525c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1525c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1525c8:
    // 0x1525c8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1525c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1525cc:
    // 0x1525cc: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x1525ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_1525d0:
    // 0x1525d0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_1525d4:
    if (ctx->pc == 0x1525D4u) {
        ctx->pc = 0x1525D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525D0u;
        // 0x1525d4: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1525D8u;
        goto label_1525d8;
    }
    ctx->pc = 0x1525D0u;
    {
        const bool branch_taken_0x1525d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1525D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525D0u;
        // 0x1525d4: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525d0) {
            ctx->pc = 0x152624u;
            goto label_152624;
        }
    }
    ctx->pc = 0x1525D8u;
label_1525d8:
    // 0x1525d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1525d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1525dc:
    // 0x1525dc: 0x8da50040  lw          $a1, 0x40($t5)
    ctx->pc = 0x1525dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
label_1525e0:
    // 0x1525e0: 0x25b00058  addiu       $s0, $t5, 0x58
    ctx->pc = 0x1525e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 88));
label_1525e4:
    // 0x1525e4: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1525e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1525e8:
    // 0x1525e8: 0x1e0f809  jalr        $t7
label_1525ec:
    if (ctx->pc == 0x1525ECu) {
        ctx->pc = 0x1525ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525E8u;
        // 0x1525ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1525F0u;
        goto label_1525f0;
    }
    ctx->pc = 0x1525E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1525F0u);
        ctx->pc = 0x1525ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525E8u;
        // 0x1525ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1525E8u, 0x1525F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1525F0u;
label_1525f0:
    // 0x1525f0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1525f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1525f4:
    // 0x1525f4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1525f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1525f8:
    // 0x1525f8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_1525fc:
    if (ctx->pc == 0x1525FCu) {
        ctx->pc = 0x1525FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525F8u;
        // 0x1525fc: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152600u;
        goto label_152600;
    }
    ctx->pc = 0x1525F8u;
    {
        const bool branch_taken_0x1525f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1525FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525F8u;
        // 0x1525fc: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525f8) {
            ctx->pc = 0x152614u;
            goto label_152614;
        }
    }
    ctx->pc = 0x152600u;
label_152600:
    // 0x152600: 0x8e4f9ef8  lw          $t7, -0x6108($s2)
    ctx->pc = 0x152600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_152604:
    // 0x152604: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x152604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_152608:
    // 0x152608: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x152608u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_15260c:
    // 0x15260c: 0x1a0f809  jalr        $t5
label_152610:
    if (ctx->pc == 0x152610u) {
        ctx->pc = 0x152610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15260Cu;
        // 0x152610: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152614u;
        goto label_152614;
    }
    ctx->pc = 0x15260Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x152614u);
        ctx->pc = 0x152610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15260Cu;
        // 0x152610: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15260Cu, 0x152614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152614u;
label_152614:
    // 0x152614: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x152614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_152618:
    // 0x152618: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x152618u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_15261c:
    // 0x15261c: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
label_152620:
    if (ctx->pc == 0x152620u) {
        ctx->pc = 0x152620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15261Cu;
        // 0x152620: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152624u;
        goto label_152624;
    }
    ctx->pc = 0x15261Cu;
    {
        const bool branch_taken_0x15261c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15261c) {
            ctx->pc = 0x152620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15261Cu;
            // 0x152620: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1525F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1525f4;
        }
    }
    ctx->pc = 0x152624u;
label_152624:
    // 0x152624: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152624u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152628:
    // 0x152628: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152628u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15262c:
    // 0x15262c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15262cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152630:
    // 0x152630: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x152630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_152634:
    // 0x152634: 0x3e00008  jr          $ra
label_152638:
    if (ctx->pc == 0x152638u) {
        ctx->pc = 0x152638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152634u;
        // 0x152638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15263Cu;
        goto label_15263c;
    }
    ctx->pc = 0x152634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152634u;
        // 0x152638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15263Cu;
label_15263c:
    // 0x15263c: 0x0  nop
    ctx->pc = 0x15263cu;
    // NOP
    ctx->pc = 0x152640u;
}
