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

// Function: sub_002553E8
// Address: 0x2553e8 - 0x255520
void sub_002553E8_0x2553e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002553E8_0x2553e8");
#endif

    switch (ctx->pc) {
        case 0x255408u: goto label_255408;
        case 0x255420u: goto label_255420;
        case 0x25542cu: goto label_25542c;
        case 0x255440u: goto label_255440;
        case 0x25544cu: goto label_25544c;
        case 0x255454u: goto label_255454;
        case 0x255478u: goto label_255478;
        case 0x255490u: goto label_255490;
        case 0x25549cu: goto label_25549c;
        case 0x2554b0u: goto label_2554b0;
        case 0x2554bcu: goto label_2554bc;
        case 0x2554c4u: goto label_2554c4;
        case 0x2554f0u: goto label_2554f0;
        case 0x2554f8u: goto label_2554f8;
        case 0x25550cu: goto label_25550c;
        case 0x255518u: goto label_255518;
        default: break;
    }

    ctx->pc = 0x2553e8u;

    // 0x2553e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2553e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2553ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2553ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2553f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2553f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2553f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2553f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2553f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2553f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2553fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2553fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255400: 0xc095338  jal         func_254CE0
    ctx->pc = 0x255400u;
    SET_GPR_U32(ctx, 31, 0x255408u);
    ctx->pc = 0x255404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255400u;
    // 0x255404: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254CE0u, 0x255400u, 0x255408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255408u;
label_255408:
    // 0x255408: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x255408u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25540c: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x25540cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x255410: 0x25ef9db0  addiu       $t7, $t7, -0x6250
    ctx->pc = 0x255410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942128));
    // 0x255414: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x255414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255418: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x255418u;
    SET_GPR_U32(ctx, 31, 0x255420u);
    ctx->pc = 0x25541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255418u;
    // 0x25541c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x255418u, 0x255420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255420u;
label_255420:
    // 0x255420: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x255420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x255424: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x255424u;
    SET_GPR_U32(ctx, 31, 0x25542Cu);
    ctx->pc = 0x255428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255424u;
    // 0x255428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x255424u, 0x25542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25542Cu;
label_25542c:
    // 0x25542c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25542cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255430: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x255430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x255434: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255438: 0x3e00008  jr          $ra
    ctx->pc = 0x255438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255438u;
        // 0x25543c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255440u;
label_255440:
    // 0x255440: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x255440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255444: 0xc095434  jal         func_2550D0
    ctx->pc = 0x255444u;
    SET_GPR_U32(ctx, 31, 0x25544Cu);
    ctx->pc = 0x255448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255444u;
    // 0x255448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x255444u, 0x25544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25544Cu;
label_25544c:
    // 0x25544c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25544Cu;
    SET_GPR_U32(ctx, 31, 0x255454u);
    ctx->pc = 0x255450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25544Cu;
    // 0x255450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25544Cu, 0x255454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255454u;
label_255454:
    // 0x255454: 0x0  nop
    ctx->pc = 0x255454u;
    // NOP
    // 0x255458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25545c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25545cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x255460: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x255460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x255464: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x255464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255468: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25546c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25546cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255470: 0xc095338  jal         func_254CE0
    ctx->pc = 0x255470u;
    SET_GPR_U32(ctx, 31, 0x255478u);
    ctx->pc = 0x255474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255470u;
    // 0x255474: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254CE0u, 0x255470u, 0x255478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255478u;
label_255478:
    // 0x255478: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x255478u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25547c: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x25547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x255480: 0x25ef9db0  addiu       $t7, $t7, -0x6250
    ctx->pc = 0x255480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942128));
    // 0x255484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x255484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255488: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x255488u;
    SET_GPR_U32(ctx, 31, 0x255490u);
    ctx->pc = 0x25548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255488u;
    // 0x25548c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x255488u, 0x255490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255490u;
label_255490:
    // 0x255490: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x255490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x255494: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x255494u;
    SET_GPR_U32(ctx, 31, 0x25549Cu);
    ctx->pc = 0x255498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255494u;
    // 0x255498: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x255494u, 0x25549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25549Cu;
label_25549c:
    // 0x25549c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25549cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2554a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2554a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2554a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2554a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2554a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2554A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2554ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2554A8u;
        // 0x2554ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2554A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2554B0u;
label_2554b0:
    // 0x2554b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2554b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2554b4: 0xc095434  jal         func_2550D0
    ctx->pc = 0x2554B4u;
    SET_GPR_U32(ctx, 31, 0x2554BCu);
    ctx->pc = 0x2554B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2554B4u;
    // 0x2554b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x2554B4u, 0x2554BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2554BCu;
label_2554bc:
    // 0x2554bc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2554BCu;
    SET_GPR_U32(ctx, 31, 0x2554C4u);
    ctx->pc = 0x2554C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2554BCu;
    // 0x2554c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2554BCu, 0x2554C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2554C4u;
label_2554c4:
    // 0x2554c4: 0x0  nop
    ctx->pc = 0x2554c4u;
    // NOP
    // 0x2554c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2554c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2554cc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2554ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2554d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2554d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2554d4: 0x25ef9db0  addiu       $t7, $t7, -0x6250
    ctx->pc = 0x2554d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942128));
    // 0x2554d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2554d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2554dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2554dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2554e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2554e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2554e4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2554e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2554e8: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x2554E8u;
    SET_GPR_U32(ctx, 31, 0x2554F0u);
    ctx->pc = 0x2554ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2554E8u;
    // 0x2554ec: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x2554E8u, 0x2554F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2554F0u;
label_2554f0:
    // 0x2554f0: 0xc095434  jal         func_2550D0
    ctx->pc = 0x2554F0u;
    SET_GPR_U32(ctx, 31, 0x2554F8u);
    ctx->pc = 0x2554F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2554F0u;
    // 0x2554f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x2554F0u, 0x2554F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2554F8u;
label_2554f8:
    // 0x2554f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2554f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2554fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2554fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x255500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255504: 0x3e00008  jr          $ra
    ctx->pc = 0x255504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255504u;
        // 0x255508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25550Cu;
label_25550c:
    // 0x25550c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25550cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255510: 0xc095434  jal         func_2550D0
    ctx->pc = 0x255510u;
    SET_GPR_U32(ctx, 31, 0x255518u);
    ctx->pc = 0x255514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255510u;
    // 0x255514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x255510u, 0x255518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255518u;
label_255518:
    // 0x255518: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x255518u;
    SET_GPR_U32(ctx, 31, 0x255520u);
    ctx->pc = 0x25551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255518u;
    // 0x25551c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x255518u, 0x255520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255520u;
}
