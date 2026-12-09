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

// Function: sub_00250760
// Address: 0x250760 - 0x250800
void sub_00250760_0x250760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250760_0x250760");
#endif

    switch (ctx->pc) {
        case 0x25078cu: goto label_25078c;
        case 0x250790u: goto label_250790;
        case 0x2507a0u: goto label_2507a0;
        case 0x2507c4u: goto label_2507c4;
        case 0x2507dcu: goto label_2507dc;
        case 0x2507e4u: goto label_2507e4;
        case 0x2507f8u: goto label_2507f8;
        default: break;
    }

    ctx->pc = 0x250760u;

    // 0x250760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250764: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250768: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x25076c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25076cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x250770: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x250770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x250774: 0x25cf000d  addiu       $t7, $t6, 0xD
    ctx->pc = 0x250774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 13));
    // 0x250778: 0x2def0081  sltiu       $t7, $t7, 0x81
    ctx->pc = 0x250778u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x25077c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x25077Cu;
    {
        const bool branch_taken_0x25077c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x250780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25077Cu;
        // 0x250780: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25077c) {
            ctx->pc = 0x2507A0u;
            goto label_2507a0;
        }
    }
    ctx->pc = 0x250784u;
    // 0x250784: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x250784u;
    SET_GPR_U32(ctx, 31, 0x25078Cu);
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x250784u, 0x25078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25078Cu;
label_25078c:
    // 0x25078c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x25078cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_250790:
    // 0x250790: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x250790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250794: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x250794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250798: 0x3e00008  jr          $ra
    ctx->pc = 0x250798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250798u;
        // 0x25079c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2507A0u;
label_2507a0:
    // 0x2507a0: 0x25ce001c  addiu       $t6, $t6, 0x1C
    ctx->pc = 0x2507a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28));
    // 0x2507a4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x2507a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x2507a8: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x2507a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x2507ac: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x2507acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x2507b0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x2507b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x2507b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2507b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2507b8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x2507b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x2507bc: 0xc09453a  jal         func_2514E8
    ctx->pc = 0x2507BCu;
    SET_GPR_U32(ctx, 31, 0x2507C4u);
    ctx->pc = 0x2507C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2507BCu;
    // 0x2507c0: 0x1cf8821  addu        $s1, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2514E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2514E8u, 0x2507BCu, 0x2507C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507C4u;
label_2507c4:
    // 0x2507c4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2507c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2507c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2507c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2507cc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2507ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2507d0: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x2507d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x2507d4: 0xc094544  jal         func_251510
    ctx->pc = 0x2507D4u;
    SET_GPR_U32(ctx, 31, 0x2507DCu);
    ctx->pc = 0x251510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251510u, 0x2507D4u, 0x2507DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507DCu;
label_2507dc:
    // 0x2507dc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2507DCu;
    {
        const bool branch_taken_0x2507dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2507E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507DCu;
        // 0x2507e0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2507dc) {
            ctx->pc = 0x250790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250790;
        }
    }
    ctx->pc = 0x2507E4u;
label_2507e4:
    // 0x2507e4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2507e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2507e8: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2507E8u;
    {
        const bool branch_taken_0x2507e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x2507e8) {
            ctx->pc = 0x2507F8u;
            goto label_2507f8;
        }
    }
    ctx->pc = 0x2507F0u;
    // 0x2507f0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2507F0u;
    SET_GPR_U32(ctx, 31, 0x2507F8u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2507F0u, 0x2507F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507F8u;
label_2507f8:
    // 0x2507f8: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x2507F8u;
    SET_GPR_U32(ctx, 31, 0x250800u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x2507F8u, 0x250800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250800u;
}
