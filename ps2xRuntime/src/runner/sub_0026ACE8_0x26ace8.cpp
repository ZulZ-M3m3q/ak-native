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

// Function: sub_0026ACE8
// Address: 0x26ace8 - 0x26ad20
void sub_0026ACE8_0x26ace8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026ACE8_0x26ace8");
#endif

    switch (ctx->pc) {
        case 0x26ad04u: goto label_26ad04;
        default: break;
    }

    ctx->pc = 0x26ace8u;

    // 0x26ace8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26ace8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26acec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26acecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26acf0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x26acf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26acf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26acf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acf8: 0x24840054  addiu       $a0, $a0, 0x54
    ctx->pc = 0x26acf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
    // 0x26acfc: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x26ACFCu;
    SET_GPR_U32(ctx, 31, 0x26AD04u);
    ctx->pc = 0x26AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACFCu;
    // 0x26ad00: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x26ACFCu, 0x26AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD04u;
label_26ad04:
    // 0x26ad04: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x26ad04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x26ad08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26ad08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26ad0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ad10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26ad10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ad14: 0x809827e  j           func_2609F8
    ctx->pc = 0x26AD14u;
    ctx->pc = 0x26AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD14u;
    // 0x26ad18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609F8u;
    sub_002609F8_0x2609f8(rdram, ctx, runtime); return;
    ctx->pc = 0x26AD1Cu;
    // 0x26ad1c: 0x0  nop
    ctx->pc = 0x26ad1cu;
    // NOP
    ctx->pc = 0x26ad20u;
}
