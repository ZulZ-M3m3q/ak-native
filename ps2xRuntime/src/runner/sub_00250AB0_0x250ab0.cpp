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

// Function: sub_00250AB0
// Address: 0x250ab0 - 0x250b00
void sub_00250AB0_0x250ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250AB0_0x250ab0");
#endif

    switch (ctx->pc) {
        case 0x250adcu: goto label_250adc;
        case 0x250aecu: goto label_250aec;
        default: break;
    }

    ctx->pc = 0x250ab0u;

    // 0x250ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250ab4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250ab8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250abc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ac0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250ac4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x250ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ac8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x250ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250acc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x250accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ad0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x250ad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ad4: 0xc0944fe  jal         func_2513F8
    ctx->pc = 0x250AD4u;
    SET_GPR_U32(ctx, 31, 0x250ADCu);
    ctx->pc = 0x250AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250AD4u;
    // 0x250ad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2513F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2513F8u, 0x250AD4u, 0x250ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250ADCu;
label_250adc:
    // 0x250adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ae0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ae4: 0xc093590  jal         func_24D640
    ctx->pc = 0x250AE4u;
    SET_GPR_U32(ctx, 31, 0x250AECu);
    ctx->pc = 0x250AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250AE4u;
    // 0x250ae8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x250AE4u, 0x250AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250AECu;
label_250aec:
    // 0x250aec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250aecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250af0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250af0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250af4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250af8: 0x3e00008  jr          $ra
    ctx->pc = 0x250AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AF8u;
        // 0x250afc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250B00u;
}
