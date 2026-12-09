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

// Function: sub_00255578
// Address: 0x255578 - 0x255638
void sub_00255578_0x255578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255578_0x255578");
#endif

    switch (ctx->pc) {
        case 0x2555a0u: goto label_2555a0;
        case 0x2555a8u: goto label_2555a8;
        case 0x2555c0u: goto label_2555c0;
        case 0x2555ccu: goto label_2555cc;
        case 0x2555d4u: goto label_2555d4;
        case 0x2555ecu: goto label_2555ec;
        case 0x255608u: goto label_255608;
        case 0x25561cu: goto label_25561c;
        default: break;
    }

    ctx->pc = 0x255578u;

    // 0x255578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25557c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25557cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x255580: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x255580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x255584: 0x25ef9db0  addiu       $t7, $t7, -0x6250
    ctx->pc = 0x255584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942128));
    // 0x255588: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x255588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25558c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25558cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255590: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x255594: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x255594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x255598: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x255598u;
    SET_GPR_U32(ctx, 31, 0x2555A0u);
    ctx->pc = 0x25559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255598u;
    // 0x25559c: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x255598u, 0x2555A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555A0u;
label_2555a0:
    // 0x2555a0: 0xc095434  jal         func_2550D0
    ctx->pc = 0x2555A0u;
    SET_GPR_U32(ctx, 31, 0x2555A8u);
    ctx->pc = 0x2555A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555A0u;
    // 0x2555a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x2555A0u, 0x2555A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555A8u;
label_2555a8:
    // 0x2555a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2555a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2555ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2555acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2555b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2555b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2555b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2555b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2555b8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x2555B8u;
    ctx->pc = 0x2555BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555B8u;
    // 0x2555bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x2555C0u;
label_2555c0:
    // 0x2555c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2555c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2555c4: 0xc095434  jal         func_2550D0
    ctx->pc = 0x2555C4u;
    SET_GPR_U32(ctx, 31, 0x2555CCu);
    ctx->pc = 0x2555C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555C4u;
    // 0x2555c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550D0u, 0x2555C4u, 0x2555CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555CCu;
label_2555cc:
    // 0x2555cc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2555CCu;
    SET_GPR_U32(ctx, 31, 0x2555D4u);
    ctx->pc = 0x2555D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555CCu;
    // 0x2555d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2555CCu, 0x2555D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555D4u;
label_2555d4:
    // 0x2555d4: 0x0  nop
    ctx->pc = 0x2555d4u;
    // NOP
    // 0x2555d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2555d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2555dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2555dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2555e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2555e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2555e4: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x2555E4u;
    SET_GPR_U32(ctx, 31, 0x2555ECu);
    ctx->pc = 0x2555E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555E4u;
    // 0x2555e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2555E4u, 0x2555ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555ECu;
label_2555ec:
    // 0x2555ec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2555ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2555f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2555f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2555f4: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x2555f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x2555f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2555f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2555fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2555fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255600: 0x3e00008  jr          $ra
    ctx->pc = 0x255600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255600u;
        // 0x255604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255608u;
label_255608:
    // 0x255608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25560c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25560cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x255610: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x255610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x255614: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x255614u;
    SET_GPR_U32(ctx, 31, 0x25561Cu);
    ctx->pc = 0x255618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255614u;
    // 0x255618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x255614u, 0x25561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25561Cu;
label_25561c:
    // 0x25561c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25561cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x255620: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x255620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x255624: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x255624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x255628: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x255628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25562c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25562cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255630: 0x3e00008  jr          $ra
    ctx->pc = 0x255630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255630u;
        // 0x255634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255638u;
}
