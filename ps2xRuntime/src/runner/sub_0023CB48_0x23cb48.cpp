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

// Function: sub_0023CB48
// Address: 0x23cb48 - 0x23cb98
void sub_0023CB48_0x23cb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CB48_0x23cb48");
#endif

    ctx->pc = 0x23cb48u;

    // 0x23cb48: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23cb48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23cb4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23cb4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23cb50: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x23cb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
    // 0x23cb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23cb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23cb58: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23cb5c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x23cb5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cb60: 0xa08d000c  sb          $t5, 0xC($a0)
    ctx->pc = 0x23cb60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x23cb64: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x23cb64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cb68: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23cb68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23cb6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cb70: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x23cb70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x23cb74: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x23cb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x23cb78: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23cb78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23cb7c: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x23cb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x23cb80: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x23cb80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x23cb84: 0xadc00018  sw          $zero, 0x18($t6)
    ctx->pc = 0x23cb84u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 0));
    // 0x23cb88: 0xadc0001c  sw          $zero, 0x1C($t6)
    ctx->pc = 0x23cb88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 0));
    // 0x23cb8c: 0x808d516  j           func_235458
    ctx->pc = 0x23CB8Cu;
    ctx->pc = 0x23CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB8Cu;
    // 0x23cb90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    sub_00235458_0x235458(rdram, ctx, runtime); return;
    ctx->pc = 0x23CB94u;
    // 0x23cb94: 0x0  nop
    ctx->pc = 0x23cb94u;
    // NOP
    ctx->pc = 0x23cb98u;
}
