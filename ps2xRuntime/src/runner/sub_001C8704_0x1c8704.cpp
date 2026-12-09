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

// Function: sub_001C8704
// Address: 0x1c8704 - 0x1c877c
void sub_001C8704_0x1c8704(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8704_0x1c8704");
#endif

    switch (ctx->pc) {
        case 0x1c873cu: goto label_1c873c;
        case 0x1c875cu: goto label_1c875c;
        default: break;
    }

    ctx->pc = 0x1c8704u;

    // 0x1c8704: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c8704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c8708: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c8708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1c870c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c870cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1c8710: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8710u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8714: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8714u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c8718: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c871c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c871cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c8720: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c8720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c8724: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8724u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c8728: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c8728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c872c: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c872cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c8730: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c8730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8734: 0xc082924  jal         func_20A490
    ctx->pc = 0x1C8734u;
    SET_GPR_U32(ctx, 31, 0x1C873Cu);
    ctx->pc = 0x20A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A490u, 0x1C8734u, 0x1C873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C873Cu;
label_1c873c:
    // 0x1c873c: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c873cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1c8740: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8740u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c8744: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c8744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c8748: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c874c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c874cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c8750: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c8750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c8754: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C8754u;
    SET_GPR_U32(ctx, 31, 0x1C875Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C8754u, 0x1C875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C875Cu;
label_1c875c:
    // 0x1c875c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c875cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8760: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c8760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8764: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8764u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8768: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c8768u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c876c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c876cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c8770: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c8770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c8774: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C877Cu;
}
