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

// Function: sub_00200040
// Address: 0x200040 - 0x2000c8
void sub_00200040_0x200040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200040_0x200040");
#endif

    switch (ctx->pc) {
        case 0x20005cu: goto label_20005c;
        case 0x200088u: goto label_200088;
        case 0x2000b8u: goto label_2000b8;
        default: break;
    }

    ctx->pc = 0x200040u;

    // 0x200040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x200044: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x200044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200048: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x200048u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x20004c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20004cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200050: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x200050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x200054: 0xc082ab8  jal         func_20AAE0
    ctx->pc = 0x200054u;
    SET_GPR_U32(ctx, 31, 0x20005Cu);
    ctx->pc = 0x200058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200054u;
    // 0x200058: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AAE0u, 0x200054u, 0x20005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20005Cu;
label_20005c:
    // 0x20005c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x20005cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x200060: 0x544f0005  bnel        $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x200060u;
    {
        const bool branch_taken_0x200060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x200060) {
            ctx->pc = 0x200064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200060u;
            // 0x200064: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200078u;
            goto label_200078;
        }
    }
    ctx->pc = 0x200068u;
    // 0x200068: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x200068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x20006c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20006Cu;
    {
        const bool branch_taken_0x20006c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x20006c) {
            ctx->pc = 0x200070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20006Cu;
            // 0x200070: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200074u;
            goto label_200074;
        }
    }
    ctx->pc = 0x200074u;
label_200074:
    // 0x200074: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200078:
    // 0x200078: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200078u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20007c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20007cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200080: 0x3e00008  jr          $ra
    ctx->pc = 0x200080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200080u;
        // 0x200084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200088u;
label_200088:
    // 0x200088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x200088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20008c: 0xffa60010  sd          $a2, 0x10($sp)
    ctx->pc = 0x20008cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 6));
    // 0x200090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200094: 0xffa70018  sd          $a3, 0x18($sp)
    ctx->pc = 0x200094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 7));
    // 0x200098: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x200098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20009c: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x20009cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x2000a0: 0xffa90028  sd          $t1, 0x28($sp)
    ctx->pc = 0x2000a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 9));
    // 0x2000a4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2000a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2000a8: 0xffaa0030  sd          $t2, 0x30($sp)
    ctx->pc = 0x2000a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 10));
    // 0x2000ac: 0xffab0038  sd          $t3, 0x38($sp)
    ctx->pc = 0x2000acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 11));
    // 0x2000b0: 0xc081444  jal         func_205110
    ctx->pc = 0x2000B0u;
    SET_GPR_U32(ctx, 31, 0x2000B8u);
    ctx->pc = 0x2000B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2000B0u;
    // 0x2000b4: 0x8c850008  lw          $a1, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205110u, 0x2000B0u, 0x2000B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2000B8u;
label_2000b8:
    // 0x2000b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2000b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2000bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2000BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2000C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000BCu;
        // 0x2000c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2000BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2000C4u;
    // 0x2000c4: 0x0  nop
    ctx->pc = 0x2000c4u;
    // NOP
    ctx->pc = 0x2000c8u;
}
