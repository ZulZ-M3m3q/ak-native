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

// Function: sub_00160574
// Address: 0x160574 - 0x160640
void sub_00160574_0x160574(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160574_0x160574");
#endif

    switch (ctx->pc) {
        case 0x16059cu: goto label_16059c;
        case 0x1605a4u: goto label_1605a4;
        case 0x1605acu: goto label_1605ac;
        case 0x1605b4u: goto label_1605b4;
        case 0x1605bcu: goto label_1605bc;
        case 0x1605c4u: goto label_1605c4;
        case 0x1605d8u: goto label_1605d8;
        case 0x1605f0u: goto label_1605f0;
        case 0x16060cu: goto label_16060c;
        case 0x160624u: goto label_160624;
        default: break;
    }

    ctx->pc = 0x160574u;

    // 0x160574: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160578: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x16057c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16057cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160580: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160580u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160584: 0xe7cc0000  swc1        $f12, 0x0($fp)
    ctx->pc = 0x160584u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x160588: 0x8f8f92dc  lw          $t7, -0x6D24($gp)
    ctx->pc = 0x160588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x16058c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x16058Cu;
    {
        const bool branch_taken_0x16058c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16058c) {
            ctx->pc = 0x16059Cu;
            goto label_16059c;
        }
    }
    ctx->pc = 0x160594u;
    // 0x160594: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x160594u;
    {
        const bool branch_taken_0x160594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160594) {
            ctx->pc = 0x1605C4u;
            goto label_1605c4;
        }
    }
    ctx->pc = 0x16059Cu;
label_16059c:
    // 0x16059c: 0xc057a0e  jal         func_15E838
    ctx->pc = 0x16059Cu;
    SET_GPR_U32(ctx, 31, 0x1605A4u);
    ctx->pc = 0x15E838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E838u, 0x16059Cu, 0x1605A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605A4u;
label_1605a4:
    // 0x1605a4: 0xc059413  jal         func_16504C
    ctx->pc = 0x1605A4u;
    SET_GPR_U32(ctx, 31, 0x1605ACu);
    ctx->pc = 0x16504Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16504Cu, 0x1605A4u, 0x1605ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605ACu;
label_1605ac:
    // 0x1605ac: 0xc057f34  jal         func_15FCD0
    ctx->pc = 0x1605ACu;
    SET_GPR_U32(ctx, 31, 0x1605B4u);
    ctx->pc = 0x15FCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FCD0u, 0x1605ACu, 0x1605B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605B4u;
label_1605b4:
    // 0x1605b4: 0xc05808b  jal         func_16022C
    ctx->pc = 0x1605B4u;
    SET_GPR_U32(ctx, 31, 0x1605BCu);
    ctx->pc = 0x1605B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605B4u;
    // 0x1605b8: 0xc7cc0000  lwc1        $f12, 0x0($fp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16022Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16022Cu, 0x1605B4u, 0x1605BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605BCu;
label_1605bc:
    // 0x1605bc: 0xc057a8a  jal         func_15EA28
    ctx->pc = 0x1605BCu;
    SET_GPR_U32(ctx, 31, 0x1605C4u);
    ctx->pc = 0x1605C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605BCu;
    // 0x1605c0: 0xc7cc0000  lwc1        $f12, 0x0($fp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA28u, 0x1605BCu, 0x1605C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605C4u;
label_1605c4:
    // 0x1605c4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1605c4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605c8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1605c8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1605cc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1605ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1605d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1605D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1605D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1605D0u;
        // 0x1605d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1605D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1605D8u;
label_1605d8:
    // 0x1605d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1605d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1605dc: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1605dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1605e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1605e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1605e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1605e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605e8: 0xc057d60  jal         func_15F580
    ctx->pc = 0x1605E8u;
    SET_GPR_U32(ctx, 31, 0x1605F0u);
    ctx->pc = 0x1605ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605E8u;
    // 0x1605ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F580u, 0x1605E8u, 0x1605F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605F0u;
label_1605f0:
    // 0x1605f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1605f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605f4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1605f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605f8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1605f8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605fc: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1605fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160600: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160604: 0x3e00008  jr          $ra
    ctx->pc = 0x160604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160604u;
        // 0x160608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16060Cu;
label_16060c:
    // 0x16060c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16060cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160610: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x160610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x160614: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160618: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160618u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16061c: 0xc057d60  jal         func_15F580
    ctx->pc = 0x16061Cu;
    SET_GPR_U32(ctx, 31, 0x160624u);
    ctx->pc = 0x160620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16061Cu;
    // 0x160620: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F580u, 0x16061Cu, 0x160624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160624u;
label_160624:
    // 0x160624: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160624u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160628: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x160628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16062c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x16062cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160630: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x160630u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160634: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160638: 0x3e00008  jr          $ra
    ctx->pc = 0x160638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160638u;
        // 0x16063c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160640u;
}
