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

// Function: sub_00110D88
// Address: 0x110d88 - 0x110de0
void sub_00110D88_0x110d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110D88_0x110d88");
#endif

    switch (ctx->pc) {
        case 0x110da4u: goto label_110da4;
        case 0x110dacu: goto label_110dac;
        case 0x110dbcu: goto label_110dbc;
        case 0x110dc4u: goto label_110dc4;
        default: break;
    }

    ctx->pc = 0x110d88u;

    // 0x110d88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110d8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110d90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110d94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110d98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x110d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110d9c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x110D9Cu;
    SET_GPR_U32(ctx, 31, 0x110DA4u);
    ctx->pc = 0x110DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D9Cu;
    // 0x110da0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x110D9Cu, 0x110DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DA4u;
label_110da4:
    // 0x110da4: 0xc04125c  jal         func_104970
    ctx->pc = 0x110DA4u;
    SET_GPR_U32(ctx, 31, 0x110DACu);
    ctx->pc = 0x110DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110DA4u;
    // 0x110da8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x110DA4u, 0x110DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DACu;
label_110dac:
    // 0x110dac: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x110DACu;
    {
        const bool branch_taken_0x110dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110dac) {
            ctx->pc = 0x110DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110DACu;
            // 0x110db0: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110DCCu;
            goto label_110dcc;
        }
    }
    ctx->pc = 0x110DB4u;
    // 0x110db4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x110DB4u;
    SET_GPR_U32(ctx, 31, 0x110DBCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x110DB4u, 0x110DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DBCu;
label_110dbc:
    // 0x110dbc: 0xc041260  jal         func_104980
    ctx->pc = 0x110DBCu;
    SET_GPR_U32(ctx, 31, 0x110DC4u);
    ctx->pc = 0x110DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110DBCu;
    // 0x110dc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104980u, 0x110DBCu, 0x110DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DC4u;
label_110dc4:
    // 0x110dc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x110dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110dc8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x110dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_110dcc:
    // 0x110dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110dd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110dd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110dd4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x110dd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x110DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DD8u;
        // 0x110ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110DE0u;
}
