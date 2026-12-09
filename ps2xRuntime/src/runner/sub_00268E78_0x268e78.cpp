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

// Function: sub_00268E78
// Address: 0x268e78 - 0x268f00
void sub_00268E78_0x268e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268E78_0x268e78");
#endif

    switch (ctx->pc) {
        case 0x268ec8u: goto label_268ec8;
        case 0x268ed4u: goto label_268ed4;
        case 0x268ee8u: goto label_268ee8;
        default: break;
    }

    ctx->pc = 0x268e78u;

    // 0x268e78: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x268e78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x268e7c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268e7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x268e80: 0x25efa674  addiu       $t7, $t7, -0x598C
    ctx->pc = 0x268e80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944372));
    // 0x268e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x268e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x268e88: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x268e88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x268e8c: 0x25ec0028  addiu       $t4, $t7, 0x28
    ctx->pc = 0x268e8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
    // 0x268e90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268e94: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x268e94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x268e98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x268e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x268e9c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x268e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x268ea0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A668u));
    // 0x268ea4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ea8: 0x2610a5f8  addiu       $s0, $s0, -0x5A08
    ctx->pc = 0x268ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944248));
    // 0x268eac: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x268eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x268eb0: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x268eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x268eb4: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x268eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x268eb8: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x268eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
    // 0x268ebc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x268ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x268ec0: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x268EC0u;
    SET_GPR_U32(ctx, 31, 0x268EC8u);
    ctx->pc = 0x268EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268EC0u;
    // 0x268ec4: 0xae2d0008  sw          $t5, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x268EC0u, 0x268EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268EC8u;
label_268ec8:
    // 0x268ec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x268ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ecc: 0xc098dd6  jal         func_263758
    ctx->pc = 0x268ECCu;
    SET_GPR_U32(ctx, 31, 0x268ED4u);
    ctx->pc = 0x268ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268ECCu;
    // 0x268ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x268ECCu, 0x268ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268ED4u;
label_268ed4:
    // 0x268ed4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x268ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x268ed8: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x268ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x268edc: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x268edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x268ee0: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x268EE0u;
    SET_GPR_U32(ctx, 31, 0x268EE8u);
    ctx->pc = 0x268EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268EE0u;
    // 0x268ee4: 0xae2f0010  sw          $t7, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x268EE0u, 0x268EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268EE8u;
label_268ee8:
    // 0x268ee8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268ee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268eec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x268eecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268ef0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x268ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x268EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268EF4u;
        // 0x268ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268EFCu;
    // 0x268efc: 0x0  nop
    ctx->pc = 0x268efcu;
    // NOP
    ctx->pc = 0x268f00u;
}
