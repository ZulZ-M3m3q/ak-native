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

// Function: sub_0024EBE0
// Address: 0x24ebe0 - 0x24ec08
void sub_0024EBE0_0x24ebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EBE0_0x24ebe0");
#endif

    ctx->pc = 0x24ebe0u;

    // 0x24ebe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ebe4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x24ebe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ebe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ebec: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x24ebecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebf0: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x24ebf0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x24ebf4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x24ebf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ebf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ebfc: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x24ebfcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x24ec00: 0x8093dc6  j           func_24F718
    ctx->pc = 0x24EC00u;
    ctx->pc = 0x24EC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC00u;
    // 0x24ec04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    sub_0024F718_0x24f718(rdram, ctx, runtime); return;
    ctx->pc = 0x24EC08u;
}
