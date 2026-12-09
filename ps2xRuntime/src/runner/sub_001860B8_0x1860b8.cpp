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

// Function: sub_001860B8
// Address: 0x1860b8 - 0x186150
void sub_001860B8_0x1860b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001860B8_0x1860b8");
#endif

    switch (ctx->pc) {
        case 0x1860dcu: goto label_1860dc;
        case 0x1860f0u: goto label_1860f0;
        case 0x18610cu: goto label_18610c;
        case 0x186120u: goto label_186120;
        case 0x186138u: goto label_186138;
        case 0x186140u: goto label_186140;
        case 0x186148u: goto label_186148;
        default: break;
    }

    ctx->pc = 0x1860b8u;

    // 0x1860b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1860b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1860bc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1860bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1860c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1860c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1860c4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1860c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1860c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1860c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1860cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1860ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1860d0: 0x58c00  sll         $s1, $a1, 16
    ctx->pc = 0x1860d0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1860d4: 0xc061af6  jal         func_186BD8
    ctx->pc = 0x1860D4u;
    SET_GPR_U32(ctx, 31, 0x1860DCu);
    ctx->pc = 0x1860D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1860D4u;
    // 0x1860d8: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BD8u, 0x1860D4u, 0x1860DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1860DCu;
label_1860dc:
    // 0x1860dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1860dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1860e0: 0x4410019  bgez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1860E0u;
    {
        const bool branch_taken_0x1860e0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1860E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1860E0u;
        // 0x1860e4: 0x22023  negu        $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1860e0) {
            ctx->pc = 0x186148u;
            goto label_186148;
        }
    }
    ctx->pc = 0x1860E8u;
    // 0x1860e8: 0x47c00  sll         $t7, $a0, 16
    ctx->pc = 0x1860e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1860ec: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1860ecu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
label_1860f0:
    // 0x1860f0: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1860F0u;
    {
        const bool branch_taken_0x1860f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1860f0) {
            ctx->pc = 0x186138u;
            goto label_186138;
        }
    }
    ctx->pc = 0x1860F8u;
    // 0x1860f8: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x1860f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1860fc: 0x8f2023  subu        $a0, $a0, $t7
    ctx->pc = 0x1860fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x186100: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x186100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186104: 0xc061820  jal         func_186080
    ctx->pc = 0x186104u;
    SET_GPR_U32(ctx, 31, 0x18610Cu);
    ctx->pc = 0x186108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186104u;
    // 0x186108: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186080u, 0x186104u, 0x18610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18610Cu;
label_18610c:
    // 0x18610c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x18610cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x186110: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186110u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x186114: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186114u;
    {
        const bool branch_taken_0x186114 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x186118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186114u;
        // 0x186118: 0x27823  negu        $t7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186114) {
            ctx->pc = 0x186124u;
            goto label_186124;
        }
    }
    ctx->pc = 0x18611Cu;
    // 0x18611c: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x18611cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_186120:
    // 0x186120: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186120u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_186124:
    // 0x186124: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186124u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186128: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18612c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18612cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186130: 0x3e00008  jr          $ra
    ctx->pc = 0x186130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186130u;
        // 0x186134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186138u;
label_186138:
    // 0x186138: 0xc061820  jal         func_186080
    ctx->pc = 0x186138u;
    SET_GPR_U32(ctx, 31, 0x186140u);
    ctx->pc = 0x18613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186138u;
    // 0x18613c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186080u, 0x186138u, 0x186140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186140u;
label_186140:
    // 0x186140: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x186140u;
    {
        const bool branch_taken_0x186140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186140u;
        // 0x186144: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186140) {
            ctx->pc = 0x186120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186120;
        }
    }
    ctx->pc = 0x186148u;
label_186148:
    // 0x186148: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x186148u;
    {
        const bool branch_taken_0x186148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186148u;
        // 0x18614c: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186148) {
            ctx->pc = 0x1860F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1860f0;
        }
    }
    ctx->pc = 0x186150u;
}
