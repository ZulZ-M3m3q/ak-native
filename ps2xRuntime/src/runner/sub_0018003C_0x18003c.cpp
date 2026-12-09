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

// Function: sub_0018003C
// Address: 0x18003c - 0x18009c
void sub_0018003C_0x18003c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018003C_0x18003c");
#endif

    switch (ctx->pc) {
        case 0x18007cu: goto label_18007c;
        default: break;
    }

    ctx->pc = 0x18003cu;

    // 0x18003c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18003cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x180040: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x180040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x180044: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x180044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x180048: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x180048u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18004c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x18004cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x180050: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x180050u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x180054: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x180054u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x180058: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x180058u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x18005c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x18005cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x180060: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x180060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x180064: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x180064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x180068: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x180068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18006c: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x18006cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x180070: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x180070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x180074: 0xc05fe5e  jal         func_17F978
    ctx->pc = 0x180074u;
    SET_GPR_U32(ctx, 31, 0x18007Cu);
    ctx->pc = 0x17F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F978u, 0x180074u, 0x18007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18007Cu;
label_18007c:
    // 0x18007c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18007cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180080: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180084: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x180084u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180088: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x180088u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18008c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18008cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x180090: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x180090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x180094: 0x3e00008  jr          $ra
    ctx->pc = 0x180094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18009Cu;
}
