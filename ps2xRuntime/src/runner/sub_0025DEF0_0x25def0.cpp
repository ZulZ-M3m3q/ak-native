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

// Function: sub_0025DEF0
// Address: 0x25def0 - 0x25df40
void sub_0025DEF0_0x25def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DEF0_0x25def0");
#endif

    switch (ctx->pc) {
        case 0x25df0cu: goto label_25df0c;
        case 0x25df24u: goto label_25df24;
        default: break;
    }

    ctx->pc = 0x25def0u;

    // 0x25def0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25def4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25def4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25def8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25def8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25defc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25defcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25df00: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25df00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df04: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25DF04u;
    SET_GPR_U32(ctx, 31, 0x25DF0Cu);
    ctx->pc = 0x25DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF04u;
    // 0x25df08: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25DF04u, 0x25DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF0Cu;
label_25df0c:
    // 0x25df0c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x25df0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25df10: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25DF10u;
    {
        const bool branch_taken_0x25df10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25df10) {
            ctx->pc = 0x25DF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DF10u;
            // 0x25df14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DF28u;
            goto label_25df28;
        }
    }
    ctx->pc = 0x25DF18u;
    // 0x25df18: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x25df18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25df1c: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x25DF1Cu;
    SET_GPR_U32(ctx, 31, 0x25DF24u);
    ctx->pc = 0x25DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF1Cu;
    // 0x25df20: 0x24843f00  addiu       $a0, $a0, 0x3F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x25DF1Cu, 0x25DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF24u;
label_25df24:
    // 0x25df24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25df24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25df28:
    // 0x25df28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25df28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25df2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25df2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25df30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25df34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25df34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25df38: 0x80973ba  j           func_25CEE8
    ctx->pc = 0x25DF38u;
    ctx->pc = 0x25DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF38u;
    // 0x25df3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    sub_0025CEE8_0x25cee8(rdram, ctx, runtime); return;
    ctx->pc = 0x25DF40u;
}
