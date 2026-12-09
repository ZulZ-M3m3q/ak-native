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

// Function: sub_0017B430
// Address: 0x17b430 - 0x17b600
void sub_0017B430_0x17b430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B430_0x17b430");
#endif

    switch (ctx->pc) {
        case 0x17b468u: goto label_17b468;
        case 0x17b478u: goto label_17b478;
        case 0x17b48cu: goto label_17b48c;
        case 0x17b4a4u: goto label_17b4a4;
        case 0x17b4dcu: goto label_17b4dc;
        case 0x17b4ecu: goto label_17b4ec;
        case 0x17b500u: goto label_17b500;
        case 0x17b518u: goto label_17b518;
        case 0x17b550u: goto label_17b550;
        case 0x17b560u: goto label_17b560;
        case 0x17b574u: goto label_17b574;
        case 0x17b58cu: goto label_17b58c;
        case 0x17b5c4u: goto label_17b5c4;
        case 0x17b5d4u: goto label_17b5d4;
        case 0x17b5e8u: goto label_17b5e8;
        default: break;
    }

    ctx->pc = 0x17b430u;

    // 0x17b430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b434: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b438: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b43c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b43cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b440: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b444: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B444u;
    {
        const bool branch_taken_0x17b444 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b444) {
            ctx->pc = 0x17B480u;
            goto label_17b480;
        }
    }
    ctx->pc = 0x17B44Cu;
    // 0x17b44c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b450: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b454: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b458: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b45c: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x17b45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x17b460: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B460u;
    SET_GPR_U32(ctx, 31, 0x17B468u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B460u, 0x17B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B468u;
label_17b468:
    // 0x17b468: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b46c: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b470: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B470u;
    SET_GPR_U32(ctx, 31, 0x17B478u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B470u, 0x17B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B478u;
label_17b478:
    // 0x17b478: 0x0  nop
    ctx->pc = 0x17b478u;
    // NOP
    // 0x17b47c: 0xd  break       0
    ctx->pc = 0x17b47cu;
    runtime->handleBreak(rdram, ctx);
label_17b480:
    // 0x17b480: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b484: 0xc05fca0  jal         func_17F280
    ctx->pc = 0x17B484u;
    SET_GPR_U32(ctx, 31, 0x17B48Cu);
    ctx->pc = 0x17F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F280u, 0x17B484u, 0x17B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B48Cu;
label_17b48c:
    // 0x17b48c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b48cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b490: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b490u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b494: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b498: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b49c: 0x3e00008  jr          $ra
    ctx->pc = 0x17B49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B4A4u;
label_17b4a4:
    // 0x17b4a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b4a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b4a8: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b4ac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b4b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b4b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b4b4: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b4b8: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B4B8u;
    {
        const bool branch_taken_0x17b4b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b4b8) {
            ctx->pc = 0x17B4F4u;
            goto label_17b4f4;
        }
    }
    ctx->pc = 0x17B4C0u;
    // 0x17b4c0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b4c4: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b4c8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b4cc: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b4d0: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x17b4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x17b4d4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B4D4u;
    SET_GPR_U32(ctx, 31, 0x17B4DCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B4D4u, 0x17B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4DCu;
label_17b4dc:
    // 0x17b4dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b4e0: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b4e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B4E4u;
    SET_GPR_U32(ctx, 31, 0x17B4ECu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B4E4u, 0x17B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4ECu;
label_17b4ec:
    // 0x17b4ec: 0x0  nop
    ctx->pc = 0x17b4ecu;
    // NOP
    // 0x17b4f0: 0xd  break       0
    ctx->pc = 0x17b4f0u;
    runtime->handleBreak(rdram, ctx);
label_17b4f4:
    // 0x17b4f4: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b4f8: 0xc05fcb6  jal         func_17F2D8
    ctx->pc = 0x17B4F8u;
    SET_GPR_U32(ctx, 31, 0x17B500u);
    ctx->pc = 0x17F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F2D8u, 0x17B4F8u, 0x17B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B500u;
label_17b500:
    // 0x17b500: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b500u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b504: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b504u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b508: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b50c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b50cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b510: 0x3e00008  jr          $ra
    ctx->pc = 0x17B510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B518u;
label_17b518:
    // 0x17b518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b51c: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b520: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b524: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b524u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b528: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b52c: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B52Cu;
    {
        const bool branch_taken_0x17b52c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b52c) {
            ctx->pc = 0x17B568u;
            goto label_17b568;
        }
    }
    ctx->pc = 0x17B534u;
    // 0x17b534: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b538: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b53c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b540: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b544: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x17b544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x17b548: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B548u;
    SET_GPR_U32(ctx, 31, 0x17B550u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B548u, 0x17B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B550u;
label_17b550:
    // 0x17b550: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b554: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b558: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B558u;
    SET_GPR_U32(ctx, 31, 0x17B560u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B558u, 0x17B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B560u;
label_17b560:
    // 0x17b560: 0x0  nop
    ctx->pc = 0x17b560u;
    // NOP
    // 0x17b564: 0xd  break       0
    ctx->pc = 0x17b564u;
    runtime->handleBreak(rdram, ctx);
label_17b568:
    // 0x17b568: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b56c: 0xc05fcce  jal         func_17F338
    ctx->pc = 0x17B56Cu;
    SET_GPR_U32(ctx, 31, 0x17B574u);
    ctx->pc = 0x17F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F338u, 0x17B56Cu, 0x17B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B574u;
label_17b574:
    // 0x17b574: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b574u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b578: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b578u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b57c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b580: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b584: 0x3e00008  jr          $ra
    ctx->pc = 0x17B584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B58Cu;
label_17b58c:
    // 0x17b58c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b58cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b590: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b594: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b598: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b598u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b59c: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b59cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b5a0: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B5A0u;
    {
        const bool branch_taken_0x17b5a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b5a0) {
            ctx->pc = 0x17B5DCu;
            goto label_17b5dc;
        }
    }
    ctx->pc = 0x17B5A8u;
    // 0x17b5a8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b5ac: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b5b0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b5b4: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b5b8: 0x240600d8  addiu       $a2, $zero, 0xD8
    ctx->pc = 0x17b5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x17b5bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B5BCu;
    SET_GPR_U32(ctx, 31, 0x17B5C4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B5BCu, 0x17B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5C4u;
label_17b5c4:
    // 0x17b5c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b5c8: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b5cc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B5CCu;
    SET_GPR_U32(ctx, 31, 0x17B5D4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B5CCu, 0x17B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5D4u;
label_17b5d4:
    // 0x17b5d4: 0x0  nop
    ctx->pc = 0x17b5d4u;
    // NOP
    // 0x17b5d8: 0xd  break       0
    ctx->pc = 0x17b5d8u;
    runtime->handleBreak(rdram, ctx);
label_17b5dc:
    // 0x17b5dc: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b5e0: 0xc05fce7  jal         func_17F39C
    ctx->pc = 0x17B5E0u;
    SET_GPR_U32(ctx, 31, 0x17B5E8u);
    ctx->pc = 0x17F39Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F39Cu, 0x17B5E0u, 0x17B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5E8u;
label_17b5e8:
    // 0x17b5e8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b5e8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b5ec: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b5ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b5f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b5f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b5f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x17B5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B600u;
}
