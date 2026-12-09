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

// Function: sub_0023F980
// Address: 0x23f980 - 0x23fa00
void sub_0023F980_0x23f980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F980_0x23f980");
#endif

    switch (ctx->pc) {
        case 0x23f980u: goto label_23f980;
        case 0x23f984u: goto label_23f984;
        case 0x23f988u: goto label_23f988;
        case 0x23f98cu: goto label_23f98c;
        case 0x23f990u: goto label_23f990;
        case 0x23f994u: goto label_23f994;
        case 0x23f998u: goto label_23f998;
        case 0x23f99cu: goto label_23f99c;
        case 0x23f9a0u: goto label_23f9a0;
        case 0x23f9a4u: goto label_23f9a4;
        case 0x23f9a8u: goto label_23f9a8;
        case 0x23f9acu: goto label_23f9ac;
        case 0x23f9b0u: goto label_23f9b0;
        case 0x23f9b4u: goto label_23f9b4;
        case 0x23f9b8u: goto label_23f9b8;
        case 0x23f9bcu: goto label_23f9bc;
        case 0x23f9c0u: goto label_23f9c0;
        case 0x23f9c4u: goto label_23f9c4;
        case 0x23f9c8u: goto label_23f9c8;
        case 0x23f9ccu: goto label_23f9cc;
        case 0x23f9d0u: goto label_23f9d0;
        case 0x23f9d4u: goto label_23f9d4;
        case 0x23f9d8u: goto label_23f9d8;
        case 0x23f9dcu: goto label_23f9dc;
        case 0x23f9e0u: goto label_23f9e0;
        case 0x23f9e4u: goto label_23f9e4;
        case 0x23f9e8u: goto label_23f9e8;
        case 0x23f9ecu: goto label_23f9ec;
        case 0x23f9f0u: goto label_23f9f0;
        case 0x23f9f4u: goto label_23f9f4;
        case 0x23f9f8u: goto label_23f9f8;
        case 0x23f9fcu: goto label_23f9fc;
        default: break;
    }

    ctx->pc = 0x23f980u;

label_23f980:
    // 0x23f980: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x23f980u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_23f984:
    // 0x23f984: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23f984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23f988:
    // 0x23f988: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23f988u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_23f98c:
    // 0x23f98c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23f98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23f990:
    // 0x23f990: 0x25ef8228  addiu       $t7, $t7, -0x7DD8
    ctx->pc = 0x23f990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935080));
label_23f994:
    // 0x23f994: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23f994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23f998:
    // 0x23f998: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x23f998u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_23f99c:
    // 0x23f99c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23f9a0:
    // 0x23f9a0: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x23f9a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_23f9a4:
    // 0x23f9a4: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x23f9a4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_23f9a8:
    // 0x23f9a8: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x23f9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_23f9ac:
    // 0x23f9ac: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23f9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23f9b0:
    // 0x23f9b0: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x23f9b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23f9b4:
    // 0x23f9b4: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x23f9b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23f9b8:
    // 0x23f9b8: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x23f9b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_23f9bc:
    // 0x23f9bc: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_23f9c0:
    if (ctx->pc == 0x23F9C0u) {
        ctx->pc = 0x23F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9BCu;
        // 0x23f9c0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F9C4u;
        goto label_23f9c4;
    }
    ctx->pc = 0x23F9BCu;
    {
        const bool branch_taken_0x23f9bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9BCu;
        // 0x23f9c0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f9bc) {
            ctx->pc = 0x23F9F8u;
            goto label_23f9f8;
        }
    }
    ctx->pc = 0x23F9C4u;
label_23f9c4:
    // 0x23f9c4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23f9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f9c8:
    // 0x23f9c8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23f9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23f9cc:
    // 0x23f9cc: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x23f9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_23f9d0:
    // 0x23f9d0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x23f9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_23f9d4:
    // 0x23f9d4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x23f9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23f9d8:
    // 0x23f9d8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23f9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f9dc:
    // 0x23f9dc: 0x1e0f809  jalr        $t7
label_23f9e0:
    if (ctx->pc == 0x23F9E0u) {
        ctx->pc = 0x23F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9DCu;
        // 0x23f9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F9E4u;
        goto label_23f9e4;
    }
    ctx->pc = 0x23F9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F9E4u);
        ctx->pc = 0x23F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9DCu;
        // 0x23f9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F9DCu, 0x23F9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F9E4u;
label_23f9e4:
    // 0x23f9e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23f9e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23f9e8:
    // 0x23f9e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23f9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23f9ec:
    // 0x23f9ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23f9ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23f9f0:
    // 0x23f9f0: 0x3e00008  jr          $ra
label_23f9f4:
    if (ctx->pc == 0x23F9F4u) {
        ctx->pc = 0x23F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9F0u;
        // 0x23f9f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F9F8u;
        goto label_23f9f8;
    }
    ctx->pc = 0x23F9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9F0u;
        // 0x23f9f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F9F8u;
label_23f9f8:
    // 0x23f9f8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_23f9fc:
    if (ctx->pc == 0x23F9FCu) {
        ctx->pc = 0x23F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9F8u;
        // 0x23f9fc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FA00u;
        goto label_fallthrough_0x23f9f8;
    }
    ctx->pc = 0x23F9F8u;
    {
        const bool branch_taken_0x23f9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9F8u;
        // 0x23f9fc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f9f8) {
            ctx->pc = 0x23F9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f9dc;
        }
    }
label_fallthrough_0x23f9f8:
    ctx->pc = 0x23FA00u;
}
