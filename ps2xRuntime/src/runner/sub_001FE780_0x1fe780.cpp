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

// Function: sub_001FE780
// Address: 0x1fe780 - 0x1fe8d8
void sub_001FE780_0x1fe780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE780_0x1fe780");
#endif

    switch (ctx->pc) {
        case 0x1fe780u: goto label_1fe780;
        case 0x1fe784u: goto label_1fe784;
        case 0x1fe788u: goto label_1fe788;
        case 0x1fe78cu: goto label_1fe78c;
        case 0x1fe790u: goto label_1fe790;
        case 0x1fe794u: goto label_1fe794;
        case 0x1fe798u: goto label_1fe798;
        case 0x1fe79cu: goto label_1fe79c;
        case 0x1fe7a0u: goto label_1fe7a0;
        case 0x1fe7a4u: goto label_1fe7a4;
        case 0x1fe7a8u: goto label_1fe7a8;
        case 0x1fe7acu: goto label_1fe7ac;
        case 0x1fe7b0u: goto label_1fe7b0;
        case 0x1fe7b4u: goto label_1fe7b4;
        case 0x1fe7b8u: goto label_1fe7b8;
        case 0x1fe7bcu: goto label_1fe7bc;
        case 0x1fe7c0u: goto label_1fe7c0;
        case 0x1fe7c4u: goto label_1fe7c4;
        case 0x1fe7c8u: goto label_1fe7c8;
        case 0x1fe7ccu: goto label_1fe7cc;
        case 0x1fe7d0u: goto label_1fe7d0;
        case 0x1fe7d4u: goto label_1fe7d4;
        case 0x1fe7d8u: goto label_1fe7d8;
        case 0x1fe7dcu: goto label_1fe7dc;
        case 0x1fe7e0u: goto label_1fe7e0;
        case 0x1fe7e4u: goto label_1fe7e4;
        case 0x1fe7e8u: goto label_1fe7e8;
        case 0x1fe7ecu: goto label_1fe7ec;
        case 0x1fe7f0u: goto label_1fe7f0;
        case 0x1fe7f4u: goto label_1fe7f4;
        case 0x1fe7f8u: goto label_1fe7f8;
        case 0x1fe7fcu: goto label_1fe7fc;
        case 0x1fe800u: goto label_1fe800;
        case 0x1fe804u: goto label_1fe804;
        case 0x1fe808u: goto label_1fe808;
        case 0x1fe80cu: goto label_1fe80c;
        case 0x1fe810u: goto label_1fe810;
        case 0x1fe814u: goto label_1fe814;
        case 0x1fe818u: goto label_1fe818;
        case 0x1fe81cu: goto label_1fe81c;
        case 0x1fe820u: goto label_1fe820;
        case 0x1fe824u: goto label_1fe824;
        case 0x1fe828u: goto label_1fe828;
        case 0x1fe82cu: goto label_1fe82c;
        case 0x1fe830u: goto label_1fe830;
        case 0x1fe834u: goto label_1fe834;
        case 0x1fe838u: goto label_1fe838;
        case 0x1fe83cu: goto label_1fe83c;
        case 0x1fe840u: goto label_1fe840;
        case 0x1fe844u: goto label_1fe844;
        case 0x1fe848u: goto label_1fe848;
        case 0x1fe84cu: goto label_1fe84c;
        case 0x1fe850u: goto label_1fe850;
        case 0x1fe854u: goto label_1fe854;
        case 0x1fe858u: goto label_1fe858;
        case 0x1fe85cu: goto label_1fe85c;
        case 0x1fe860u: goto label_1fe860;
        case 0x1fe864u: goto label_1fe864;
        case 0x1fe868u: goto label_1fe868;
        case 0x1fe86cu: goto label_1fe86c;
        case 0x1fe870u: goto label_1fe870;
        case 0x1fe874u: goto label_1fe874;
        case 0x1fe878u: goto label_1fe878;
        case 0x1fe87cu: goto label_1fe87c;
        case 0x1fe880u: goto label_1fe880;
        case 0x1fe884u: goto label_1fe884;
        case 0x1fe888u: goto label_1fe888;
        case 0x1fe88cu: goto label_1fe88c;
        case 0x1fe890u: goto label_1fe890;
        case 0x1fe894u: goto label_1fe894;
        case 0x1fe898u: goto label_1fe898;
        case 0x1fe89cu: goto label_1fe89c;
        case 0x1fe8a0u: goto label_1fe8a0;
        case 0x1fe8a4u: goto label_1fe8a4;
        case 0x1fe8a8u: goto label_1fe8a8;
        case 0x1fe8acu: goto label_1fe8ac;
        case 0x1fe8b0u: goto label_1fe8b0;
        case 0x1fe8b4u: goto label_1fe8b4;
        case 0x1fe8b8u: goto label_1fe8b8;
        case 0x1fe8bcu: goto label_1fe8bc;
        case 0x1fe8c0u: goto label_1fe8c0;
        case 0x1fe8c4u: goto label_1fe8c4;
        case 0x1fe8c8u: goto label_1fe8c8;
        case 0x1fe8ccu: goto label_1fe8cc;
        case 0x1fe8d0u: goto label_1fe8d0;
        case 0x1fe8d4u: goto label_1fe8d4;
        default: break;
    }

    ctx->pc = 0x1fe780u;

label_1fe780:
    // 0x1fe780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fe780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1fe784:
    // 0x1fe784: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fe784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fe788:
    // 0x1fe788: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fe788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fe78c:
    // 0x1fe78c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1fe78cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_1fe790:
    // 0x1fe790: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fe790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1fe794:
    // 0x1fe794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fe794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe798:
    // 0x1fe798: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x1fe798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294951112), GPR_U32(ctx, 0));
label_1fe79c:
    // 0x1fe79c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1fe79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fe7a0:
    // 0x1fe7a0: 0xc082af6  jal         func_20ABD8
label_1fe7a4:
    if (ctx->pc == 0x1FE7A4u) {
        ctx->pc = 0x1FE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7A0u;
        // 0x1fe7a4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7A8u;
        goto label_1fe7a8;
    }
    ctx->pc = 0x1FE7A0u;
    SET_GPR_U32(ctx, 31, 0x1FE7A8u);
    ctx->pc = 0x1FE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE7A0u;
    // 0x1fe7a4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ABD8u, 0x1FE7A0u, 0x1FE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE7A8u;
label_1fe7a8:
    // 0x1fe7a8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fe7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe7ac:
    // 0x1fe7ac: 0x544f0005  bnel        $v0, $t7, . + 4 + (0x5 << 2)
label_1fe7b0:
    if (ctx->pc == 0x1FE7B0u) {
        ctx->pc = 0x1FE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7ACu;
        // 0x1fe7b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7B4u;
        goto label_1fe7b4;
    }
    ctx->pc = 0x1FE7ACu;
    {
        const bool branch_taken_0x1fe7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1fe7ac) {
            ctx->pc = 0x1FE7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE7ACu;
            // 0x1fe7b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE7C4u;
            goto label_1fe7c4;
        }
    }
    ctx->pc = 0x1FE7B4u;
label_1fe7b4:
    // 0x1fe7b4: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x1fe7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
label_1fe7b8:
    // 0x1fe7b8: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
label_1fe7bc:
    if (ctx->pc == 0x1FE7BCu) {
        ctx->pc = 0x1FE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7B8u;
        // 0x1fe7bc: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7C0u;
        goto label_1fe7c0;
    }
    ctx->pc = 0x1FE7B8u;
    {
        const bool branch_taken_0x1fe7b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe7b8) {
            ctx->pc = 0x1FE7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE7B8u;
            // 0x1fe7bc: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE7C0u;
            goto label_1fe7c0;
        }
    }
    ctx->pc = 0x1FE7C0u;
label_1fe7c0:
    // 0x1fe7c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fe7c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fe7c4:
    // 0x1fe7c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fe7c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fe7c8:
    // 0x1fe7c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fe7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fe7cc:
    // 0x1fe7cc: 0x3e00008  jr          $ra
label_1fe7d0:
    if (ctx->pc == 0x1FE7D0u) {
        ctx->pc = 0x1FE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7CCu;
        // 0x1fe7d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7D4u;
        goto label_1fe7d4;
    }
    ctx->pc = 0x1FE7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7CCu;
        // 0x1fe7d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE7D4u;
label_1fe7d4:
    // 0x1fe7d4: 0x0  nop
    ctx->pc = 0x1fe7d4u;
    // NOP
label_1fe7d8:
    // 0x1fe7d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fe7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1fe7dc:
    // 0x1fe7dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fe7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fe7e0:
    // 0x1fe7e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fe7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1fe7e4:
    // 0x1fe7e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe7e8:
    // 0x1fe7e8: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x1fe7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_1fe7ec:
    // 0x1fe7ec: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
label_1fe7f0:
    if (ctx->pc == 0x1FE7F0u) {
        ctx->pc = 0x1FE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7ECu;
        // 0x1fe7f0: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE7F4u;
        goto label_1fe7f4;
    }
    ctx->pc = 0x1FE7ECu;
    {
        const bool branch_taken_0x1fe7ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe7ec) {
            ctx->pc = 0x1FE7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE7ECu;
            // 0x1fe7f0: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE808u;
            goto label_1fe808;
        }
    }
    ctx->pc = 0x1FE7F4u;
label_1fe7f4:
    // 0x1fe7f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1fe7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1fe7f8:
    // 0x1fe7f8: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1fe7f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
label_1fe7fc:
    // 0x1fe7fc: 0xae0e0054  sw          $t6, 0x54($s0)
    ctx->pc = 0x1fe7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 14));
label_1fe800:
    // 0x1fe800: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1fe800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1fe804:
    // 0x1fe804: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x1fe804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_1fe808:
    // 0x1fe808: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_1fe80c:
    if (ctx->pc == 0x1FE80Cu) {
        ctx->pc = 0x1FE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE808u;
        // 0x1fe80c: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE810u;
        goto label_1fe810;
    }
    ctx->pc = 0x1FE808u;
    {
        const bool branch_taken_0x1fe808 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe808) {
            ctx->pc = 0x1FE80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE808u;
            // 0x1fe80c: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE81Cu;
            goto label_1fe81c;
        }
    }
    ctx->pc = 0x1FE810u;
label_1fe810:
    // 0x1fe810: 0xc07f6e8  jal         func_1FDBA0
label_1fe814:
    if (ctx->pc == 0x1FE814u) {
        ctx->pc = 0x1FE818u;
        goto label_1fe818;
    }
    ctx->pc = 0x1FE810u;
    SET_GPR_U32(ctx, 31, 0x1FE818u);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x1FE810u, 0x1FE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE818u;
label_1fe818:
    // 0x1fe818: 0x8e0f0028  lw          $t7, 0x28($s0)
    ctx->pc = 0x1fe818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1fe81c:
    // 0x1fe81c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1fe820:
    if (ctx->pc == 0x1FE820u) {
        ctx->pc = 0x1FE820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE81Cu;
        // 0x1fe820: 0x240f001d  addiu       $t7, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE824u;
        goto label_1fe824;
    }
    ctx->pc = 0x1FE81Cu;
    {
        const bool branch_taken_0x1fe81c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE81Cu;
        // 0x1fe820: 0x240f001d  addiu       $t7, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe81c) {
            ctx->pc = 0x1FE840u;
            goto label_1fe840;
        }
    }
    ctx->pc = 0x1FE824u;
label_1fe824:
    // 0x1fe824: 0x8e0e0054  lw          $t6, 0x54($s0)
    ctx->pc = 0x1fe824u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_1fe828:
    // 0x1fe828: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fe828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe82c:
    // 0x1fe82c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1fe82cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1fe830:
    // 0x1fe830: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fe830u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fe834:
    // 0x1fe834: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fe834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fe838:
    // 0x1fe838: 0x3e00008  jr          $ra
label_1fe83c:
    if (ctx->pc == 0x1FE83Cu) {
        ctx->pc = 0x1FE83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE838u;
        // 0x1fe83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE840u;
        goto label_1fe840;
    }
    ctx->pc = 0x1FE838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE838u;
        // 0x1fe83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE840u;
label_1fe840:
    // 0x1fe840: 0xc07f614  jal         func_1FD850
label_1fe844:
    if (ctx->pc == 0x1FE844u) {
        ctx->pc = 0x1FE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE840u;
        // 0x1fe844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE848u;
        goto label_1fe848;
    }
    ctx->pc = 0x1FE840u;
    SET_GPR_U32(ctx, 31, 0x1FE848u);
    ctx->pc = 0x1FE844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE840u;
    // 0x1fe844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FE840u, 0x1FE848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE848u;
label_1fe848:
    // 0x1fe848: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x1fe848u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe84c:
    // 0x1fe84c: 0x31cf1000  andi        $t7, $t6, 0x1000
    ctx->pc = 0x1fe84cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
label_1fe850:
    // 0x1fe850: 0x51e00016  beql        $t7, $zero, . + 4 + (0x16 << 2)
label_1fe854:
    if (ctx->pc == 0x1FE854u) {
        ctx->pc = 0x1FE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE850u;
        // 0x1fe854: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE858u;
        goto label_1fe858;
    }
    ctx->pc = 0x1FE850u;
    {
        const bool branch_taken_0x1fe850 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe850) {
            ctx->pc = 0x1FE854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE850u;
            // 0x1fe854: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE8ACu;
            goto label_1fe8ac;
        }
    }
    ctx->pc = 0x1FE858u;
label_1fe858:
    // 0x1fe858: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x1fe858u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_1fe85c:
    // 0x1fe85c: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x1fe85cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_1fe860:
    // 0x1fe860: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1fe864:
    if (ctx->pc == 0x1FE864u) {
        ctx->pc = 0x1FE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE860u;
        // 0x1fe864: 0x31cf0008  andi        $t7, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE868u;
        goto label_1fe868;
    }
    ctx->pc = 0x1FE860u;
    {
        const bool branch_taken_0x1fe860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE860u;
        // 0x1fe864: 0x31cf0008  andi        $t7, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe860) {
            ctx->pc = 0x1FE888u;
            goto label_1fe888;
        }
    }
    ctx->pc = 0x1FE868u;
label_1fe868:
    // 0x1fe868: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1fe868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe86c:
    // 0x1fe86c: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x1fe86cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fe870:
    // 0x1fe870: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_1fe874:
    if (ctx->pc == 0x1FE874u) {
        ctx->pc = 0x1FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE870u;
        // 0x1fe874: 0x1af682f  dsubu       $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE878u;
        goto label_1fe878;
    }
    ctx->pc = 0x1FE870u;
    {
        const bool branch_taken_0x1fe870 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE870u;
        // 0x1fe874: 0x1af682f  dsubu       $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe870) {
            ctx->pc = 0x1FE880u;
            goto label_1fe880;
        }
    }
    ctx->pc = 0x1FE878u;
label_1fe878:
    // 0x1fe878: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x1fe878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_1fe87c:
    // 0x1fe87c: 0x1af682f  dsubu       $t5, $t5, $t7
    ctx->pc = 0x1fe87cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) - GPR_U64(ctx, 15));
label_1fe880:
    // 0x1fe880: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_1fe884:
    if (ctx->pc == 0x1FE884u) {
        ctx->pc = 0x1FE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE880u;
        // 0x1fe884: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE888u;
        goto label_1fe888;
    }
    ctx->pc = 0x1FE880u;
    {
        const bool branch_taken_0x1fe880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE880u;
        // 0x1fe884: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe880) {
            ctx->pc = 0x1FE830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe830;
        }
    }
    ctx->pc = 0x1FE888u;
label_1fe888:
    // 0x1fe888: 0x11e0ffe9  beqz        $t7, . + 4 + (-0x17 << 2)
label_1fe88c:
    if (ctx->pc == 0x1FE88Cu) {
        ctx->pc = 0x1FE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE888u;
        // 0x1fe88c: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE890u;
        goto label_1fe890;
    }
    ctx->pc = 0x1FE888u;
    {
        const bool branch_taken_0x1fe888 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE888u;
        // 0x1fe88c: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe888) {
            ctx->pc = 0x1FE830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe830;
        }
    }
    ctx->pc = 0x1FE890u;
label_1fe890:
    // 0x1fe890: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1fe890u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe894:
    // 0x1fe894: 0x51c0ffe7  beql        $t6, $zero, . + 4 + (-0x19 << 2)
label_1fe898:
    if (ctx->pc == 0x1FE898u) {
        ctx->pc = 0x1FE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE894u;
        // 0x1fe898: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE89Cu;
        goto label_1fe89c;
    }
    ctx->pc = 0x1FE894u;
    {
        const bool branch_taken_0x1fe894 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe894) {
            ctx->pc = 0x1FE898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE894u;
            // 0x1fe898: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe834;
        }
    }
    ctx->pc = 0x1FE89Cu;
label_1fe89c:
    // 0x1fe89c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1fe89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe8a0:
    // 0x1fe8a0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1fe8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1fe8a4:
    // 0x1fe8a4: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_1fe8a8:
    if (ctx->pc == 0x1FE8A8u) {
        ctx->pc = 0x1FE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8A4u;
        // 0x1fe8a8: 0x1af682d  daddu       $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE8ACu;
        goto label_1fe8ac;
    }
    ctx->pc = 0x1FE8A4u;
    {
        const bool branch_taken_0x1fe8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8A4u;
        // 0x1fe8a8: 0x1af682d  daddu       $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8a4) {
            ctx->pc = 0x1FE880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe880;
        }
    }
    ctx->pc = 0x1FE8ACu;
label_1fe8ac:
    // 0x1fe8ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fe8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe8b0:
    // 0x1fe8b0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1fe8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1fe8b4:
    // 0x1fe8b4: 0x40f809  jalr        $v0
label_1fe8b8:
    if (ctx->pc == 0x1FE8B8u) {
        ctx->pc = 0x1FE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8B4u;
        // 0x1fe8b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE8BCu;
        goto label_1fe8bc;
    }
    ctx->pc = 0x1FE8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE8BCu);
        ctx->pc = 0x1FE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8B4u;
        // 0x1fe8b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE8B4u, 0x1FE8BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE8BCu;
label_1fe8bc:
    // 0x1fe8bc: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x1fe8bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe8c0:
    // 0x1fe8c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fe8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe8c4:
    // 0x1fe8c4: 0x11afffda  beq         $t5, $t7, . + 4 + (-0x26 << 2)
label_1fe8c8:
    if (ctx->pc == 0x1FE8C8u) {
        ctx->pc = 0x1FE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8C4u;
        // 0x1fe8c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE8CCu;
        goto label_1fe8cc;
    }
    ctx->pc = 0x1FE8C4u;
    {
        const bool branch_taken_0x1fe8c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8C4u;
        // 0x1fe8c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8c4) {
            ctx->pc = 0x1FE830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe830;
        }
    }
    ctx->pc = 0x1FE8CCu;
label_1fe8cc:
    // 0x1fe8cc: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_1fe8d0:
    if (ctx->pc == 0x1FE8D0u) {
        ctx->pc = 0x1FE8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8CCu;
        // 0x1fe8d0: 0x960e000c  lhu         $t6, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE8D4u;
        goto label_1fe8d4;
    }
    ctx->pc = 0x1FE8CCu;
    {
        const bool branch_taken_0x1fe8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8CCu;
        // 0x1fe8d0: 0x960e000c  lhu         $t6, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8cc) {
            ctx->pc = 0x1FE85Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe85c;
        }
    }
    ctx->pc = 0x1FE8D4u;
label_1fe8d4:
    // 0x1fe8d4: 0x0  nop
    ctx->pc = 0x1fe8d4u;
    // NOP
    ctx->pc = 0x1fe8d8u;
}
