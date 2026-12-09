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

// Function: sub_0020A4D0
// Address: 0x20a4d0 - 0x20a6a0
void sub_0020A4D0_0x20a4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A4D0_0x20a4d0");
#endif

    switch (ctx->pc) {
        case 0x20a4d8u: goto label_20a4d8;
        case 0x20a4e0u: goto label_20a4e0;
        case 0x20a4e8u: goto label_20a4e8;
        case 0x20a4f0u: goto label_20a4f0;
        case 0x20a4f8u: goto label_20a4f8;
        case 0x20a500u: goto label_20a500;
        case 0x20a508u: goto label_20a508;
        case 0x20a510u: goto label_20a510;
        case 0x20a518u: goto label_20a518;
        case 0x20a520u: goto label_20a520;
        case 0x20a528u: goto label_20a528;
        case 0x20a530u: goto label_20a530;
        case 0x20a538u: goto label_20a538;
        case 0x20a540u: goto label_20a540;
        case 0x20a548u: goto label_20a548;
        case 0x20a550u: goto label_20a550;
        case 0x20a558u: goto label_20a558;
        case 0x20a560u: goto label_20a560;
        case 0x20a568u: goto label_20a568;
        case 0x20a570u: goto label_20a570;
        case 0x20a578u: goto label_20a578;
        case 0x20a580u: goto label_20a580;
        case 0x20a588u: goto label_20a588;
        case 0x20a590u: goto label_20a590;
        case 0x20a598u: goto label_20a598;
        case 0x20a5a0u: goto label_20a5a0;
        case 0x20a5a8u: goto label_20a5a8;
        case 0x20a5b0u: goto label_20a5b0;
        case 0x20a5b8u: goto label_20a5b8;
        case 0x20a5c0u: goto label_20a5c0;
        case 0x20a5c8u: goto label_20a5c8;
        case 0x20a5d0u: goto label_20a5d0;
        case 0x20a5d8u: goto label_20a5d8;
        case 0x20a5e0u: goto label_20a5e0;
        case 0x20a5e8u: goto label_20a5e8;
        case 0x20a5f0u: goto label_20a5f0;
        case 0x20a5f8u: goto label_20a5f8;
        case 0x20a600u: goto label_20a600;
        case 0x20a608u: goto label_20a608;
        case 0x20a610u: goto label_20a610;
        case 0x20a618u: goto label_20a618;
        case 0x20a620u: goto label_20a620;
        case 0x20a628u: goto label_20a628;
        case 0x20a630u: goto label_20a630;
        case 0x20a638u: goto label_20a638;
        case 0x20a640u: goto label_20a640;
        case 0x20a648u: goto label_20a648;
        case 0x20a650u: goto label_20a650;
        case 0x20a658u: goto label_20a658;
        case 0x20a660u: goto label_20a660;
        case 0x20a668u: goto label_20a668;
        case 0x20a670u: goto label_20a670;
        case 0x20a678u: goto label_20a678;
        case 0x20a680u: goto label_20a680;
        case 0x20a688u: goto label_20a688;
        case 0x20a690u: goto label_20a690;
        case 0x20a698u: goto label_20a698;
        default: break;
    }

    ctx->pc = 0x20a4d0u;

    // 0x20a4d0: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x20a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x20a4d4: 0xc  syscall     0
    ctx->pc = 0x20a4d4u;
    ctx->pc = 0x20A4D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a4d8:
    // 0x20a4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A4E0u;
label_20a4e0:
    // 0x20a4e0: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x20a4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x20a4e4: 0xc  syscall     0
    ctx->pc = 0x20a4e4u;
    ctx->pc = 0x20A4E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a4e8:
    // 0x20a4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A4F0u;
label_20a4f0:
    // 0x20a4f0: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x20a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x20a4f4: 0xc  syscall     0
    ctx->pc = 0x20a4f4u;
    ctx->pc = 0x20A4F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a4f8:
    // 0x20a4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A500u;
label_20a500:
    // 0x20a500: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x20a500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x20a504: 0xc  syscall     0
    ctx->pc = 0x20a504u;
    ctx->pc = 0x20A508u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a508:
    // 0x20a508: 0x3e00008  jr          $ra
    ctx->pc = 0x20A508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A510u;
label_20a510:
    // 0x20a510: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x20a510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x20a514: 0xc  syscall     0
    ctx->pc = 0x20a514u;
    ctx->pc = 0x20A518u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a518:
    // 0x20a518: 0x3e00008  jr          $ra
    ctx->pc = 0x20A518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A520u;
label_20a520:
    // 0x20a520: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x20a520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x20a524: 0xc  syscall     0
    ctx->pc = 0x20a524u;
    ctx->pc = 0x20A528u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a528:
    // 0x20a528: 0x3e00008  jr          $ra
    ctx->pc = 0x20A528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A530u;
label_20a530:
    // 0x20a530: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x20a530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x20a534: 0xc  syscall     0
    ctx->pc = 0x20a534u;
    ctx->pc = 0x20A538u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a538:
    // 0x20a538: 0x3e00008  jr          $ra
    ctx->pc = 0x20A538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A540u;
label_20a540:
    // 0x20a540: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x20a540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x20a544: 0xc  syscall     0
    ctx->pc = 0x20a544u;
    ctx->pc = 0x20A548u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a548:
    // 0x20a548: 0x3e00008  jr          $ra
    ctx->pc = 0x20A548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A550u;
label_20a550:
    // 0x20a550: 0x2403ffad  addiu       $v1, $zero, -0x53
    ctx->pc = 0x20a550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967213));
    // 0x20a554: 0xc  syscall     0
    ctx->pc = 0x20a554u;
    ctx->pc = 0x20A558u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a558:
    // 0x20a558: 0x3e00008  jr          $ra
    ctx->pc = 0x20A558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A560u;
label_20a560:
    // 0x20a560: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x20a560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x20a564: 0xc  syscall     0
    ctx->pc = 0x20a564u;
    ctx->pc = 0x20A568u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a568:
    // 0x20a568: 0x3e00008  jr          $ra
    ctx->pc = 0x20A568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A570u;
label_20a570:
    // 0x20a570: 0x2403ffab  addiu       $v1, $zero, -0x55
    ctx->pc = 0x20a570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967211));
    // 0x20a574: 0xc  syscall     0
    ctx->pc = 0x20a574u;
    ctx->pc = 0x20A578u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a578:
    // 0x20a578: 0x3e00008  jr          $ra
    ctx->pc = 0x20A578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A580u;
label_20a580:
    // 0x20a580: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x20a580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x20a584: 0xc  syscall     0
    ctx->pc = 0x20a584u;
    ctx->pc = 0x20A588u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a588:
    // 0x20a588: 0x3e00008  jr          $ra
    ctx->pc = 0x20A588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A590u;
label_20a590:
    // 0x20a590: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x20a590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x20a594: 0xc  syscall     0
    ctx->pc = 0x20a594u;
    ctx->pc = 0x20A598u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a598:
    // 0x20a598: 0x3e00008  jr          $ra
    ctx->pc = 0x20A598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A5A0u;
label_20a5a0:
    // 0x20a5a0: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x20a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x20a5a4: 0xc  syscall     0
    ctx->pc = 0x20a5a4u;
    ctx->pc = 0x20A5A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a5a8:
    // 0x20a5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A5B0u;
label_20a5b0:
    // 0x20a5b0: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x20a5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x20a5b4: 0xc  syscall     0
    ctx->pc = 0x20a5b4u;
    ctx->pc = 0x20A5B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a5b8:
    // 0x20a5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A5C0u;
label_20a5c0:
    // 0x20a5c0: 0x2403ffa6  addiu       $v1, $zero, -0x5A
    ctx->pc = 0x20a5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
    // 0x20a5c4: 0xc  syscall     0
    ctx->pc = 0x20a5c4u;
    ctx->pc = 0x20A5C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a5c8:
    // 0x20a5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A5D0u;
label_20a5d0:
    // 0x20a5d0: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x20a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x20a5d4: 0xc  syscall     0
    ctx->pc = 0x20a5d4u;
    ctx->pc = 0x20A5D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a5d8:
    // 0x20a5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A5E0u;
label_20a5e0:
    // 0x20a5e0: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x20a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x20a5e4: 0xc  syscall     0
    ctx->pc = 0x20a5e4u;
    ctx->pc = 0x20A5E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a5e8:
    // 0x20a5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A5F0u;
label_20a5f0:
    // 0x20a5f0: 0x2403ffa4  addiu       $v1, $zero, -0x5C
    ctx->pc = 0x20a5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x20a5f4: 0xc  syscall     0
    ctx->pc = 0x20a5f4u;
    ctx->pc = 0x20A5F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a5f8:
    // 0x20a5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A600u;
label_20a600:
    // 0x20a600: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x20a600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x20a604: 0xc  syscall     0
    ctx->pc = 0x20a604u;
    ctx->pc = 0x20A608u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a608:
    // 0x20a608: 0x3e00008  jr          $ra
    ctx->pc = 0x20A608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A610u;
label_20a610:
    // 0x20a610: 0x2403ffa3  addiu       $v1, $zero, -0x5D
    ctx->pc = 0x20a610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967203));
    // 0x20a614: 0xc  syscall     0
    ctx->pc = 0x20a614u;
    ctx->pc = 0x20A618u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a618:
    // 0x20a618: 0x3e00008  jr          $ra
    ctx->pc = 0x20A618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A620u;
label_20a620:
    // 0x20a620: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x20a620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x20a624: 0xc  syscall     0
    ctx->pc = 0x20a624u;
    ctx->pc = 0x20A628u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a628:
    // 0x20a628: 0x3e00008  jr          $ra
    ctx->pc = 0x20A628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A630u;
label_20a630:
    // 0x20a630: 0x2403ffa2  addiu       $v1, $zero, -0x5E
    ctx->pc = 0x20a630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967202));
    // 0x20a634: 0xc  syscall     0
    ctx->pc = 0x20a634u;
    ctx->pc = 0x20A638u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a638:
    // 0x20a638: 0x3e00008  jr          $ra
    ctx->pc = 0x20A638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A640u;
label_20a640:
    // 0x20a640: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x20a640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x20a644: 0xc  syscall     0
    ctx->pc = 0x20a644u;
    ctx->pc = 0x20A648u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a648:
    // 0x20a648: 0x3e00008  jr          $ra
    ctx->pc = 0x20A648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A650u;
label_20a650:
    // 0x20a650: 0x2403ffa1  addiu       $v1, $zero, -0x5F
    ctx->pc = 0x20a650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967201));
    // 0x20a654: 0xc  syscall     0
    ctx->pc = 0x20a654u;
    ctx->pc = 0x20A658u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a658:
    // 0x20a658: 0x3e00008  jr          $ra
    ctx->pc = 0x20A658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A660u;
label_20a660:
    // 0x20a660: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x20a660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x20a664: 0xc  syscall     0
    ctx->pc = 0x20a664u;
    ctx->pc = 0x20A668u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a668:
    // 0x20a668: 0x3e00008  jr          $ra
    ctx->pc = 0x20A668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A670u;
label_20a670:
    // 0x20a670: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x20a670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x20a674: 0xc  syscall     0
    ctx->pc = 0x20a674u;
    ctx->pc = 0x20A678u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a678:
    // 0x20a678: 0x3e00008  jr          $ra
    ctx->pc = 0x20A678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A680u;
label_20a680:
    // 0x20a680: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x20a680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x20a684: 0xc  syscall     0
    ctx->pc = 0x20a684u;
    ctx->pc = 0x20A688u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a688:
    // 0x20a688: 0x3e00008  jr          $ra
    ctx->pc = 0x20A688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A690u;
label_20a690:
    // 0x20a690: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x20a690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x20a694: 0xc  syscall     0
    ctx->pc = 0x20a694u;
    ctx->pc = 0x20A698u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a698:
    // 0x20a698: 0x3e00008  jr          $ra
    ctx->pc = 0x20A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A6A0u;
}
