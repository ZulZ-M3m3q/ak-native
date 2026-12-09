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

// Function: sub_001651EC
// Address: 0x1651ec - 0x165254
void sub_001651EC_0x1651ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001651EC_0x1651ec");
#endif

    switch (ctx->pc) {
        case 0x16521cu: goto label_16521c;
        case 0x16523cu: goto label_16523c;
        default: break;
    }

    ctx->pc = 0x1651ecu;

    // 0x1651ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1651ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1651f0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1651f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1651f4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1651f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1651f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1651f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1651fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1651fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x165200: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x165200u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x165204: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x165204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x165208: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x165208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x16520c: 0x24a574c0  addiu       $a1, $a1, 0x74C0
    ctx->pc = 0x16520cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29888));
    // 0x165210: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x165210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x165214: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x165214u;
    SET_GPR_U32(ctx, 31, 0x16521Cu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x165214u, 0x16521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16521Cu;
label_16521c:
    // 0x16521c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x16521cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x165220: 0x8f8f9384  lw          $t7, -0x6C7C($gp)
    ctx->pc = 0x165220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x165224: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x165224u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x165228: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x165228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x16522c: 0x248474c0  addiu       $a0, $a0, 0x74C0
    ctx->pc = 0x16522cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29888));
    // 0x165230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165234: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x165234u;
    SET_GPR_U32(ctx, 31, 0x16523Cu);
    ctx->pc = 0x165238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165234u;
    // 0x165238: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x165234u, 0x16523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16523Cu;
label_16523c:
    // 0x16523c: 0xaf809384  sw          $zero, -0x6C7C($gp)
    ctx->pc = 0x16523cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939524), GPR_U32(ctx, 0));
    // 0x165240: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x165240u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165244: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x165244u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165248: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x165248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16524c: 0x3e00008  jr          $ra
    ctx->pc = 0x16524Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16524Cu;
        // 0x165250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16524Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165254u;
}
