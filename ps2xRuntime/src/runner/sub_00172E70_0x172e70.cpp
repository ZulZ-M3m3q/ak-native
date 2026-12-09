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

// Function: sub_00172E70
// Address: 0x172e70 - 0x172f10
void sub_00172E70_0x172e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172E70_0x172e70");
#endif

    ctx->pc = 0x172e70u;

    // 0x172e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172e74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172e7c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x172e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x172e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172e84: 0x805af22  j           func_16BC88
    ctx->pc = 0x172E84u;
    ctx->pc = 0x172E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E84u;
    // 0x172e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    sub_0016BC88_0x16bc88(rdram, ctx, runtime); return;
    ctx->pc = 0x172E8Cu;
    // 0x172e8c: 0x0  nop
    ctx->pc = 0x172e8cu;
    // NOP
    // 0x172e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172e94: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172e9c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x172e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x172ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172ea4: 0x805af22  j           func_16BC88
    ctx->pc = 0x172EA4u;
    ctx->pc = 0x172EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172EA4u;
    // 0x172ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    sub_0016BC88_0x16bc88(rdram, ctx, runtime); return;
    ctx->pc = 0x172EACu;
    // 0x172eac: 0x0  nop
    ctx->pc = 0x172eacu;
    // NOP
    // 0x172eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172eb4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172ebc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x172ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x172ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172ec4: 0x805af22  j           func_16BC88
    ctx->pc = 0x172EC4u;
    ctx->pc = 0x172EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172EC4u;
    // 0x172ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    sub_0016BC88_0x16bc88(rdram, ctx, runtime); return;
    ctx->pc = 0x172ECCu;
    // 0x172ecc: 0x0  nop
    ctx->pc = 0x172eccu;
    // NOP
    // 0x172ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172ed4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172edc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x172edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172ee4: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172EE4u;
    ctx->pc = 0x172EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172EE4u;
    // 0x172ee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172EECu;
    // 0x172eec: 0x0  nop
    ctx->pc = 0x172eecu;
    // NOP
    // 0x172ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172ef4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172efc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x172efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172f04: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172F04u;
    ctx->pc = 0x172F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F04u;
    // 0x172f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172F0Cu;
    // 0x172f0c: 0x0  nop
    ctx->pc = 0x172f0cu;
    // NOP
    ctx->pc = 0x172f10u;
}
