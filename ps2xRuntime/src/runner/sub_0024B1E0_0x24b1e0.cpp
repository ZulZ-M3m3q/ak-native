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

// Function: sub_0024B1E0
// Address: 0x24b1e0 - 0x24b268
void sub_0024B1E0_0x24b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B1E0_0x24b1e0");
#endif

    ctx->pc = 0x24b1e0u;

    // 0x24b1e0: 0x248e0008  addiu       $t6, $a0, 0x8
    ctx->pc = 0x24b1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x24b1e4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x24b1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x24b1e8: 0xa1c00008  sb          $zero, 0x8($t6)
    ctx->pc = 0x24b1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b1ec: 0x2408feff  addiu       $t0, $zero, -0x101
    ctx->pc = 0x24b1ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x24b1f0: 0x240bfdff  addiu       $t3, $zero, -0x201
    ctx->pc = 0x24b1f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x24b1f4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x24b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x24b1f8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x24b1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x24b1fc: 0x240afbff  addiu       $t2, $zero, -0x401
    ctx->pc = 0x24b1fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x24b200: 0x2409f7ff  addiu       $t1, $zero, -0x801
    ctx->pc = 0x24b200u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x24b204: 0x248d0020  addiu       $t5, $a0, 0x20
    ctx->pc = 0x24b204u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x24b208: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x24b208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
    // 0x24b20c: 0x248c0018  addiu       $t4, $a0, 0x18
    ctx->pc = 0x24b20cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x24b210: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x24b210u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x24b214: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x24b214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x24b218: 0x1e97824  and         $t7, $t7, $t1
    ctx->pc = 0x24b218u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 9));
    // 0x24b21c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x24b21cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x24b220: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x24b220u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x24b224: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x24b224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x24b228: 0xac840000  sw          $a0, 0x0($a0)
    ctx->pc = 0x24b228u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 4));
    // 0x24b22c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x24b22cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x24b230: 0xa1a00008  sb          $zero, 0x8($t5)
    ctx->pc = 0x24b230u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b234: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x24b234u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x24b238: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x24b238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x24b23c: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x24b23cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
    // 0x24b240: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x24b240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x24b244: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x24b244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x24b248: 0x1e97824  and         $t7, $t7, $t1
    ctx->pc = 0x24b248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 9));
    // 0x24b24c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x24b24cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x24b250: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x24b250u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
    // 0x24b254: 0xad800014  sw          $zero, 0x14($t4)
    ctx->pc = 0x24b254u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 0));
    // 0x24b258: 0xac8c0018  sw          $t4, 0x18($a0)
    ctx->pc = 0x24b258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 12));
    // 0x24b25c: 0x3e00008  jr          $ra
    ctx->pc = 0x24B25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B25Cu;
        // 0x24b260: 0xac800030  sw          $zero, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B264u;
    // 0x24b264: 0x0  nop
    ctx->pc = 0x24b264u;
    // NOP
    ctx->pc = 0x24b268u;
}
