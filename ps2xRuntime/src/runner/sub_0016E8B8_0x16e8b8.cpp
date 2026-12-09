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

// Function: sub_0016E8B8
// Address: 0x16e8b8 - 0x16e940
void sub_0016E8B8_0x16e8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E8B8_0x16e8b8");
#endif

    switch (ctx->pc) {
        case 0x16e8b8u: goto label_16e8b8;
        case 0x16e8bcu: goto label_16e8bc;
        case 0x16e8c0u: goto label_16e8c0;
        case 0x16e8c4u: goto label_16e8c4;
        case 0x16e8c8u: goto label_16e8c8;
        case 0x16e8ccu: goto label_16e8cc;
        case 0x16e8d0u: goto label_16e8d0;
        case 0x16e8d4u: goto label_16e8d4;
        case 0x16e8d8u: goto label_16e8d8;
        case 0x16e8dcu: goto label_16e8dc;
        case 0x16e8e0u: goto label_16e8e0;
        case 0x16e8e4u: goto label_16e8e4;
        case 0x16e8e8u: goto label_16e8e8;
        case 0x16e8ecu: goto label_16e8ec;
        case 0x16e8f0u: goto label_16e8f0;
        case 0x16e8f4u: goto label_16e8f4;
        case 0x16e8f8u: goto label_16e8f8;
        case 0x16e8fcu: goto label_16e8fc;
        case 0x16e900u: goto label_16e900;
        case 0x16e904u: goto label_16e904;
        case 0x16e908u: goto label_16e908;
        case 0x16e90cu: goto label_16e90c;
        case 0x16e910u: goto label_16e910;
        case 0x16e914u: goto label_16e914;
        case 0x16e918u: goto label_16e918;
        case 0x16e91cu: goto label_16e91c;
        case 0x16e920u: goto label_16e920;
        case 0x16e924u: goto label_16e924;
        case 0x16e928u: goto label_16e928;
        case 0x16e92cu: goto label_16e92c;
        case 0x16e930u: goto label_16e930;
        case 0x16e934u: goto label_16e934;
        case 0x16e938u: goto label_16e938;
        case 0x16e93cu: goto label_16e93c;
        default: break;
    }

    ctx->pc = 0x16e8b8u;

label_16e8b8:
    // 0x16e8b8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x16e8b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16e8bc:
    // 0x16e8bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e8bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16e8c0:
    // 0x16e8c0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16e8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16e8c4:
    // 0x16e8c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16e8c8:
    // 0x16e8c8: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x16e8c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
label_16e8cc:
    // 0x16e8cc: 0x25ef3360  addiu       $t7, $t7, 0x3360
    ctx->pc = 0x16e8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13152));
label_16e8d0:
    // 0x16e8d0: 0xe58c0  sll         $t3, $t6, 3
    ctx->pc = 0x16e8d0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_16e8d4:
    // 0x16e8d4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x16e8d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16e8d8:
    // 0x16e8d8: 0x16f6821  addu        $t5, $t3, $t7
    ctx->pc = 0x16e8d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_16e8dc:
    // 0x16e8dc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16e8dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16e8e0:
    // 0x16e8e0: 0xe7843  sra         $t7, $t6, 1
    ctx->pc = 0x16e8e0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 1));
label_16e8e4:
    // 0x16e8e4: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x16e8e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_16e8e8:
    // 0x16e8e8: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x16e8e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_16e8ec:
    // 0x16e8ec: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
label_16e8f0:
    if (ctx->pc == 0x16E8F0u) {
        ctx->pc = 0x16E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8ECu;
        // 0x16e8f0: 0x8f6021  addu        $t4, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E8F4u;
        goto label_16e8f4;
    }
    ctx->pc = 0x16E8ECu;
    {
        const bool branch_taken_0x16e8ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8ECu;
        // 0x16e8f0: 0x8f6021  addu        $t4, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e8ec) {
            ctx->pc = 0x16E934u;
            goto label_16e934;
        }
    }
    ctx->pc = 0x16E8F4u;
label_16e8f4:
    // 0x16e8f4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16e8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16e8f8:
    // 0x16e8f8: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x16e8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_16e8fc:
    // 0x16e8fc: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16e8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_16e900:
    // 0x16e900: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16e900u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16e904:
    // 0x16e904: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16e904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16e908:
    // 0x16e908: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16e908u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16e90c:
    // 0x16e90c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16e90cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16e910:
    // 0x16e910: 0x25ef3360  addiu       $t7, $t7, 0x3360
    ctx->pc = 0x16e910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13152));
label_16e914:
    // 0x16e914: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x16e914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_16e918:
    // 0x16e918: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x16e918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_16e91c:
    // 0x16e91c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16e91cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16e920:
    // 0x16e920: 0x1c0f809  jalr        $t6
label_16e924:
    if (ctx->pc == 0x16E924u) {
        ctx->pc = 0x16E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E920u;
        // 0x16e924: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E928u;
        goto label_16e928;
    }
    ctx->pc = 0x16E920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16E928u);
        ctx->pc = 0x16E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E920u;
        // 0x16e924: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E920u, 0x16E928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E928u;
label_16e928:
    // 0x16e928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e92c:
    // 0x16e92c: 0x3e00008  jr          $ra
label_16e930:
    if (ctx->pc == 0x16E930u) {
        ctx->pc = 0x16E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E92Cu;
        // 0x16e930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E934u;
        goto label_16e934;
    }
    ctx->pc = 0x16E92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E92Cu;
        // 0x16e930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E934u;
label_16e934:
    // 0x16e934: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_16e938:
    if (ctx->pc == 0x16E938u) {
        ctx->pc = 0x16E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E934u;
        // 0x16e938: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E93Cu;
        goto label_16e93c;
    }
    ctx->pc = 0x16E934u;
    {
        const bool branch_taken_0x16e934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E934u;
        // 0x16e938: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e934) {
            ctx->pc = 0x16E90Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e90c;
        }
    }
    ctx->pc = 0x16E93Cu;
label_16e93c:
    // 0x16e93c: 0x0  nop
    ctx->pc = 0x16e93cu;
    // NOP
    ctx->pc = 0x16e940u;
}
