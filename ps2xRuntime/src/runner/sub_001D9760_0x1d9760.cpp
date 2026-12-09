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

// Function: sub_001D9760
// Address: 0x1d9760 - 0x1d9c40
void sub_001D9760_0x1d9760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9760_0x1d9760");
#endif

    switch (ctx->pc) {
        case 0x1d979cu: goto label_1d979c;
        case 0x1d97b4u: goto label_1d97b4;
        case 0x1d97c0u: goto label_1d97c0;
        case 0x1d97ccu: goto label_1d97cc;
        case 0x1d97d8u: goto label_1d97d8;
        case 0x1d97e0u: goto label_1d97e0;
        case 0x1d9800u: goto label_1d9800;
        case 0x1d9808u: goto label_1d9808;
        case 0x1d9810u: goto label_1d9810;
        case 0x1d9818u: goto label_1d9818;
        case 0x1d9820u: goto label_1d9820;
        case 0x1d9828u: goto label_1d9828;
        case 0x1d983cu: goto label_1d983c;
        case 0x1d9840u: goto label_1d9840;
        case 0x1d9848u: goto label_1d9848;
        case 0x1d9850u: goto label_1d9850;
        case 0x1d9870u: goto label_1d9870;
        case 0x1d9880u: goto label_1d9880;
        case 0x1d988cu: goto label_1d988c;
        case 0x1d9898u: goto label_1d9898;
        case 0x1d98acu: goto label_1d98ac;
        case 0x1d98b8u: goto label_1d98b8;
        case 0x1d98c4u: goto label_1d98c4;
        case 0x1d98ccu: goto label_1d98cc;
        case 0x1d98d0u: goto label_1d98d0;
        case 0x1d98dcu: goto label_1d98dc;
        case 0x1d98e4u: goto label_1d98e4;
        case 0x1d98f0u: goto label_1d98f0;
        case 0x1d9914u: goto label_1d9914;
        case 0x1d9920u: goto label_1d9920;
        case 0x1d9944u: goto label_1d9944;
        case 0x1d9950u: goto label_1d9950;
        case 0x1d9974u: goto label_1d9974;
        case 0x1d9990u: goto label_1d9990;
        case 0x1d999cu: goto label_1d999c;
        case 0x1d99a8u: goto label_1d99a8;
        case 0x1d99b0u: goto label_1d99b0;
        case 0x1d99c0u: goto label_1d99c0;
        case 0x1d99c8u: goto label_1d99c8;
        case 0x1d99e0u: goto label_1d99e0;
        case 0x1d99ecu: goto label_1d99ec;
        case 0x1d99f8u: goto label_1d99f8;
        case 0x1d9a00u: goto label_1d9a00;
        case 0x1d9a10u: goto label_1d9a10;
        case 0x1d9a18u: goto label_1d9a18;
        case 0x1d9a1cu: goto label_1d9a1c;
        case 0x1d9a30u: goto label_1d9a30;
        case 0x1d9a48u: goto label_1d9a48;
        case 0x1d9a58u: goto label_1d9a58;
        case 0x1d9a70u: goto label_1d9a70;
        case 0x1d9a78u: goto label_1d9a78;
        case 0x1d9a88u: goto label_1d9a88;
        case 0x1d9aa0u: goto label_1d9aa0;
        case 0x1d9aa8u: goto label_1d9aa8;
        case 0x1d9ab8u: goto label_1d9ab8;
        case 0x1d9ac4u: goto label_1d9ac4;
        case 0x1d9ad0u: goto label_1d9ad0;
        case 0x1d9adcu: goto label_1d9adc;
        case 0x1d9ae8u: goto label_1d9ae8;
        case 0x1d9af4u: goto label_1d9af4;
        case 0x1d9b00u: goto label_1d9b00;
        case 0x1d9b08u: goto label_1d9b08;
        case 0x1d9b28u: goto label_1d9b28;
        case 0x1d9b34u: goto label_1d9b34;
        case 0x1d9b40u: goto label_1d9b40;
        case 0x1d9b4cu: goto label_1d9b4c;
        case 0x1d9b54u: goto label_1d9b54;
        case 0x1d9b5cu: goto label_1d9b5c;
        case 0x1d9b64u: goto label_1d9b64;
        case 0x1d9b6cu: goto label_1d9b6c;
        case 0x1d9b74u: goto label_1d9b74;
        case 0x1d9b7cu: goto label_1d9b7c;
        case 0x1d9b84u: goto label_1d9b84;
        case 0x1d9b8cu: goto label_1d9b8c;
        case 0x1d9b94u: goto label_1d9b94;
        case 0x1d9ba8u: goto label_1d9ba8;
        case 0x1d9bb0u: goto label_1d9bb0;
        case 0x1d9bb8u: goto label_1d9bb8;
        case 0x1d9bc0u: goto label_1d9bc0;
        case 0x1d9bc8u: goto label_1d9bc8;
        case 0x1d9bd0u: goto label_1d9bd0;
        case 0x1d9bd8u: goto label_1d9bd8;
        case 0x1d9be4u: goto label_1d9be4;
        case 0x1d9bf0u: goto label_1d9bf0;
        case 0x1d9bf8u: goto label_1d9bf8;
        case 0x1d9c00u: goto label_1d9c00;
        case 0x1d9c08u: goto label_1d9c08;
        case 0x1d9c14u: goto label_1d9c14;
        default: break;
    }

    ctx->pc = 0x1d9760u;

    // 0x1d9760: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x1d9760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x1d9764: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d9764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9768: 0xffb00400  sd          $s0, 0x400($sp)
    ctx->pc = 0x1d9768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 16));
    // 0x1d976c: 0xffb10408  sd          $s1, 0x408($sp)
    ctx->pc = 0x1d976cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1032), GPR_U64(ctx, 17));
    // 0x1d9770: 0xffb30418  sd          $s3, 0x418($sp)
    ctx->pc = 0x1d9770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1048), GPR_U64(ctx, 19));
    // 0x1d9774: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9774u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d9778: 0xffbf0428  sd          $ra, 0x428($sp)
    ctx->pc = 0x1d9778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1064), GPR_U64(ctx, 31));
    // 0x1d977c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d977cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9780: 0x26100f50  addiu       $s0, $s0, 0xF50
    ctx->pc = 0x1d9780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3920));
    // 0x1d9784: 0xffb20410  sd          $s2, 0x410($sp)
    ctx->pc = 0x1d9784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1040), GPR_U64(ctx, 18));
    // 0x1d9788: 0xffb40420  sd          $s4, 0x420($sp)
    ctx->pc = 0x1d9788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1056), GPR_U64(ctx, 20));
    // 0x1d978c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d978cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9794: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9794u;
    SET_GPR_U32(ctx, 31, 0x1D979Cu);
    ctx->pc = 0x1D9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9794u;
    // 0x1d9798: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9794u, 0x1D979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D979Cu;
label_1d979c:
    // 0x1d979c: 0x323200f0  andi        $s2, $s1, 0xF0
    ctx->pc = 0x1d979cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)240);
    // 0x1d97a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d97a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d97a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d97a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d97a8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d97a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d97ac: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D97ACu;
    SET_GPR_U32(ctx, 31, 0x1D97B4u);
    ctx->pc = 0x1D97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97ACu;
    // 0x1d97b0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D97ACu, 0x1D97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97B4u;
label_1d97b4:
    // 0x1d97b4: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d97b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d97b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D97B8u;
    SET_GPR_U32(ctx, 31, 0x1D97C0u);
    ctx->pc = 0x1D97BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97B8u;
    // 0x1d97bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D97B8u, 0x1D97C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97C0u;
label_1d97c0:
    // 0x1d97c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d97c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d97c4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D97C4u;
    SET_GPR_U32(ctx, 31, 0x1D97CCu);
    ctx->pc = 0x1D97C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97C4u;
    // 0x1d97c8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D97C4u, 0x1D97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97CCu;
label_1d97cc:
    // 0x1d97cc: 0x26100f88  addiu       $s0, $s0, 0xF88
    ctx->pc = 0x1d97ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3976));
    // 0x1d97d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D97D0u;
    SET_GPR_U32(ctx, 31, 0x1D97D8u);
    ctx->pc = 0x1D97D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97D0u;
    // 0x1d97d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D97D0u, 0x1D97D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97D8u;
label_1d97d8:
    // 0x1d97d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D97D8u;
    SET_GPR_U32(ctx, 31, 0x1D97E0u);
    ctx->pc = 0x1D97DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97D8u;
    // 0x1d97dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D97D8u, 0x1D97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97E0u;
label_1d97e0:
    // 0x1d97e0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d97e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d97e4: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1d97e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d97e8: 0x124e0107  beq         $s2, $t6, . + 4 + (0x107 << 2)
    ctx->pc = 0x1D97E8u;
    {
        const bool branch_taken_0x1d97e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 14));
        ctx->pc = 0x1D97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97E8u;
        // 0x1d97ec: 0xadf10e00  sw          $s1, 0xE00($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 3584), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97e8) {
            ctx->pc = 0x1D9C08u;
            goto label_1d9c08;
        }
    }
    ctx->pc = 0x1D97F0u;
    // 0x1d97f0: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1d97f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d97f4: 0x124f00f8  beq         $s2, $t7, . + 4 + (0xF8 << 2)
    ctx->pc = 0x1D97F4u;
    {
        const bool branch_taken_0x1d97f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97F4u;
        // 0x1d97f8: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97f4) {
            ctx->pc = 0x1D9BD8u;
            goto label_1d9bd8;
        }
    }
    ctx->pc = 0x1D97FCu;
    // 0x1d97fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d97fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9800:
    // 0x1d9800: 0xc0835ea  jal         func_20D7A8
    ctx->pc = 0x1D9800u;
    SET_GPR_U32(ctx, 31, 0x1D9808u);
    ctx->pc = 0x1D9804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9800u;
    // 0x1d9804: 0x32340f00  andi        $s4, $s1, 0xF00 (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3840);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A8u, 0x1D9800u, 0x1D9808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9808u;
label_1d9808:
    // 0x1d9808: 0xc084926  jal         func_212498
    ctx->pc = 0x1D9808u;
    SET_GPR_U32(ctx, 31, 0x1D9810u);
    ctx->pc = 0x212498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212498u, 0x1D9808u, 0x1D9810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9810u;
label_1d9810:
    // 0x1d9810: 0xc084ade  jal         func_212B78
    ctx->pc = 0x1D9810u;
    SET_GPR_U32(ctx, 31, 0x1D9818u);
    ctx->pc = 0x212B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212B78u, 0x1D9810u, 0x1D9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9818u;
label_1d9818:
    // 0x1d9818: 0xc083cc2  jal         func_20F308
    ctx->pc = 0x1D9818u;
    SET_GPR_U32(ctx, 31, 0x1D9820u);
    ctx->pc = 0x20F308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F308u, 0x1D9818u, 0x1D9820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9820u;
label_1d9820:
    // 0x1d9820: 0xc07701e  jal         func_1DC078
    ctx->pc = 0x1D9820u;
    SET_GPR_U32(ctx, 31, 0x1D9828u);
    ctx->pc = 0x1D9824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9820u;
    // 0x1d9824: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC078u, 0x1D9820u, 0x1D9828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9828u;
label_1d9828:
    // 0x1d9828: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x1d9828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d982c: 0x168f00e6  bne         $s4, $t7, . + 4 + (0xE6 << 2)
    ctx->pc = 0x1D982Cu;
    {
        const bool branch_taken_0x1d982c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D982Cu;
        // 0x1d9830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d982c) {
            ctx->pc = 0x1D9BC8u;
            goto label_1d9bc8;
        }
    }
    ctx->pc = 0x1D9834u;
    // 0x1d9834: 0xc076a34  jal         func_1DA8D0
    ctx->pc = 0x1D9834u;
    SET_GPR_U32(ctx, 31, 0x1D983Cu);
    ctx->pc = 0x1D9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9834u;
    // 0x1d9838: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA8D0u, 0x1D9834u, 0x1D983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D983Cu;
label_1d983c:
    // 0x1d983c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d983cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d9840:
    // 0x1d9840: 0xc076c04  jal         func_1DB010
    ctx->pc = 0x1D9840u;
    SET_GPR_U32(ctx, 31, 0x1D9848u);
    ctx->pc = 0x1D9844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9840u;
    // 0x1d9844: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB010u, 0x1D9840u, 0x1D9848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9848u;
label_1d9848:
    // 0x1d9848: 0xc076710  jal         func_1D9C40
    ctx->pc = 0x1D9848u;
    SET_GPR_U32(ctx, 31, 0x1D9850u);
    ctx->pc = 0x1D9C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9C40u, 0x1D9848u, 0x1D9850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9850u;
label_1d9850:
    // 0x1d9850: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1d9850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d9854: 0x164f001e  bne         $s2, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D9854u;
    {
        const bool branch_taken_0x1d9854 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D9858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9854u;
        // 0x1d9858: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9854) {
            ctx->pc = 0x1D98D0u;
            goto label_1d98d0;
        }
    }
    ctx->pc = 0x1D985Cu;
    // 0x1d985c: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x1D985Cu;
    {
        const bool branch_taken_0x1d985c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D985Cu;
        // 0x1d9860: 0x2410fffe  addiu       $s0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d985c) {
            ctx->pc = 0x1D9898u;
            goto label_1d9898;
        }
    }
    ctx->pc = 0x1D9864u;
    // 0x1d9864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9868: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D9868u;
    SET_GPR_U32(ctx, 31, 0x1D9870u);
    ctx->pc = 0x1D986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9868u;
    // 0x1d986c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D9868u, 0x1D9870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9870u;
label_1d9870:
    // 0x1d9870: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1d9870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1d9874: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9878: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1D9878u;
    SET_GPR_U32(ctx, 31, 0x1D9880u);
    ctx->pc = 0x1D987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9878u;
    // 0x1d987c: 0x24a50fc8  addiu       $a1, $a1, 0xFC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1D9878u, 0x1D9880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9880u;
label_1d9880:
    // 0x1d9880: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9884: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9884u;
    SET_GPR_U32(ctx, 31, 0x1D988Cu);
    ctx->pc = 0x1D9888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9884u;
    // 0x1d9888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9884u, 0x1D988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D988Cu;
label_1d988c:
    // 0x1d988c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d988cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9890: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D9890u;
    SET_GPR_U32(ctx, 31, 0x1D9898u);
    ctx->pc = 0x1D9894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9890u;
    // 0x1d9894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D9890u, 0x1D9898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9898u;
label_1d9898:
    // 0x1d9898: 0x60100b0  bgez        $s0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1D9898u;
    {
        const bool branch_taken_0x1d9898 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1D989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9898u;
        // 0x1d989c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9898) {
            ctx->pc = 0x1D9B5Cu;
            goto label_1d9b5c;
        }
    }
    ctx->pc = 0x1D98A0u;
    // 0x1d98a0: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d98a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d98a4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D98A4u;
    SET_GPR_U32(ctx, 31, 0x1D98ACu);
    ctx->pc = 0x1D98A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98A4u;
    // 0x1d98a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D98A4u, 0x1D98ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98ACu;
label_1d98ac:
    // 0x1d98ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d98acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d98b0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D98B0u;
    SET_GPR_U32(ctx, 31, 0x1D98B8u);
    ctx->pc = 0x1D98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98B0u;
    // 0x1d98b4: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D98B0u, 0x1D98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98B8u;
label_1d98b8:
    // 0x1d98b8: 0x26100fd8  addiu       $s0, $s0, 0xFD8
    ctx->pc = 0x1d98b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4056));
    // 0x1d98bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D98BCu;
    SET_GPR_U32(ctx, 31, 0x1D98C4u);
    ctx->pc = 0x1D98C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98BCu;
    // 0x1d98c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D98BCu, 0x1D98C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98C4u;
label_1d98c4:
    // 0x1d98c4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D98C4u;
    SET_GPR_U32(ctx, 31, 0x1D98CCu);
    ctx->pc = 0x1D98C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98C4u;
    // 0x1d98c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D98C4u, 0x1D98CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98CCu;
label_1d98cc:
    // 0x1d98cc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d98ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1d98d0:
    // 0x1d98d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d98d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d98d4: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D98D4u;
    SET_GPR_U32(ctx, 31, 0x1D98DCu);
    ctx->pc = 0x1D98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98D4u;
    // 0x1d98d8: 0x24840fb0  addiu       $a0, $a0, 0xFB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D98D4u, 0x1D98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98DCu;
label_1d98dc:
    // 0x1d98dc: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D98DCu;
    SET_GPR_U32(ctx, 31, 0x1D98E4u);
    ctx->pc = 0x1D98E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98DCu;
    // 0x1d98e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D98DCu, 0x1D98E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98E4u;
label_1d98e4:
    // 0x1d98e4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1d98e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d98e8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1d98e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1d98ec: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1d98ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_1d98f0:
    // 0x1d98f0: 0x0  nop
    ctx->pc = 0x1d98f0u;
    // NOP
    // 0x1d98f4: 0x0  nop
    ctx->pc = 0x1d98f4u;
    // NOP
    // 0x1d98f8: 0x0  nop
    ctx->pc = 0x1d98f8u;
    // NOP
    // 0x1d98fc: 0x0  nop
    ctx->pc = 0x1d98fcu;
    // NOP
    // 0x1d9900: 0x0  nop
    ctx->pc = 0x1d9900u;
    // NOP
    // 0x1d9904: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9904u;
    {
        const bool branch_taken_0x1d9904 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9904u;
        // 0x1d9908: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9904) {
            ctx->pc = 0x1D98F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d98f0;
        }
    }
    ctx->pc = 0x1D990Cu;
    // 0x1d990c: 0xc076c76  jal         func_1DB1D8
    ctx->pc = 0x1D990Cu;
    SET_GPR_U32(ctx, 31, 0x1D9914u);
    ctx->pc = 0x1DB1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB1D8u, 0x1D990Cu, 0x1D9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9914u;
label_1d9914:
    // 0x1d9914: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1d9914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d9918: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1d9918u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1d991c: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1d991cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_1d9920:
    // 0x1d9920: 0x0  nop
    ctx->pc = 0x1d9920u;
    // NOP
    // 0x1d9924: 0x0  nop
    ctx->pc = 0x1d9924u;
    // NOP
    // 0x1d9928: 0x0  nop
    ctx->pc = 0x1d9928u;
    // NOP
    // 0x1d992c: 0x0  nop
    ctx->pc = 0x1d992cu;
    // NOP
    // 0x1d9930: 0x0  nop
    ctx->pc = 0x1d9930u;
    // NOP
    // 0x1d9934: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9934u;
    {
        const bool branch_taken_0x1d9934 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D9938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9934u;
        // 0x1d9938: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9934) {
            ctx->pc = 0x1D9920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9920;
        }
    }
    ctx->pc = 0x1D993Cu;
    // 0x1d993c: 0xc076d64  jal         func_1DB590
    ctx->pc = 0x1D993Cu;
    SET_GPR_U32(ctx, 31, 0x1D9944u);
    ctx->pc = 0x1DB590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB590u, 0x1D993Cu, 0x1D9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9944u;
label_1d9944:
    // 0x1d9944: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1d9944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d9948: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1d9948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1d994c: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1d994cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_1d9950:
    // 0x1d9950: 0x0  nop
    ctx->pc = 0x1d9950u;
    // NOP
    // 0x1d9954: 0x0  nop
    ctx->pc = 0x1d9954u;
    // NOP
    // 0x1d9958: 0x0  nop
    ctx->pc = 0x1d9958u;
    // NOP
    // 0x1d995c: 0x0  nop
    ctx->pc = 0x1d995cu;
    // NOP
    // 0x1d9960: 0x0  nop
    ctx->pc = 0x1d9960u;
    // NOP
    // 0x1d9964: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9964u;
    {
        const bool branch_taken_0x1d9964 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9964u;
        // 0x1d9968: 0x25effffc  addiu       $t7, $t7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9964) {
            ctx->pc = 0x1D9950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9950;
        }
    }
    ctx->pc = 0x1D996Cu;
    // 0x1d996c: 0xc076738  jal         func_1D9CE0
    ctx->pc = 0x1D996Cu;
    SET_GPR_U32(ctx, 31, 0x1D9974u);
    ctx->pc = 0x1D9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9CE0u, 0x1D996Cu, 0x1D9974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9974u;
label_1d9974:
    // 0x1d9974: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x1d9974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d9978: 0x128f0014  beq         $s4, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D9978u;
    {
        const bool branch_taken_0x1d9978 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9978u;
        // 0x1d997c: 0x322f1000  andi        $t7, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9978) {
            ctx->pc = 0x1D99CCu;
            goto label_1d99cc;
        }
    }
    ctx->pc = 0x1D9980u;
    // 0x1d9980: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d9984: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d9984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d9988: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9988u;
    SET_GPR_U32(ctx, 31, 0x1D9990u);
    ctx->pc = 0x1D998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9988u;
    // 0x1d998c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9988u, 0x1D9990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9990u;
label_1d9990:
    // 0x1d9990: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9994: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9994u;
    SET_GPR_U32(ctx, 31, 0x1D999Cu);
    ctx->pc = 0x1D9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9994u;
    // 0x1d9998: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9994u, 0x1D999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D999Cu;
label_1d999c:
    // 0x1d999c: 0x26100ff8  addiu       $s0, $s0, 0xFF8
    ctx->pc = 0x1d999cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
    // 0x1d99a0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D99A0u;
    SET_GPR_U32(ctx, 31, 0x1D99A8u);
    ctx->pc = 0x1D99A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99A0u;
    // 0x1d99a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D99A0u, 0x1D99A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99A8u;
label_1d99a8:
    // 0x1d99a8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D99A8u;
    SET_GPR_U32(ctx, 31, 0x1D99B0u);
    ctx->pc = 0x1D99ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99A8u;
    // 0x1d99ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D99A8u, 0x1D99B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99B0u;
label_1d99b0:
    // 0x1d99b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d99b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d99b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d99b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d99b8: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D99B8u;
    SET_GPR_U32(ctx, 31, 0x1D99C0u);
    ctx->pc = 0x1D99BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99B8u;
    // 0x1d99bc: 0x24841018  addiu       $a0, $a0, 0x1018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D99B8u, 0x1D99C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99C0u;
label_1d99c0:
    // 0x1d99c0: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D99C0u;
    SET_GPR_U32(ctx, 31, 0x1D99C8u);
    ctx->pc = 0x1D99C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99C0u;
    // 0x1d99c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D99C0u, 0x1D99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99C8u;
label_1d99c8:
    // 0x1d99c8: 0x322f1000  andi        $t7, $s1, 0x1000
    ctx->pc = 0x1d99c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4096);
label_1d99cc:
    // 0x1d99cc: 0x15e00056  bnez        $t7, . + 4 + (0x56 << 2)
    ctx->pc = 0x1D99CCu;
    {
        const bool branch_taken_0x1d99cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99CCu;
        // 0x1d99d0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d99cc) {
            ctx->pc = 0x1D9B28u;
            goto label_1d9b28;
        }
    }
    ctx->pc = 0x1D99D4u;
    // 0x1d99d4: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d99d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d99d8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D99D8u;
    SET_GPR_U32(ctx, 31, 0x1D99E0u);
    ctx->pc = 0x1D99DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99D8u;
    // 0x1d99dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D99D8u, 0x1D99E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99E0u;
label_1d99e0:
    // 0x1d99e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d99e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d99e4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D99E4u;
    SET_GPR_U32(ctx, 31, 0x1D99ECu);
    ctx->pc = 0x1D99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99E4u;
    // 0x1d99e8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D99E4u, 0x1D99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99ECu;
label_1d99ec:
    // 0x1d99ec: 0x26101028  addiu       $s0, $s0, 0x1028
    ctx->pc = 0x1d99ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4136));
    // 0x1d99f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D99F0u;
    SET_GPR_U32(ctx, 31, 0x1D99F8u);
    ctx->pc = 0x1D99F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99F0u;
    // 0x1d99f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D99F0u, 0x1D99F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99F8u;
label_1d99f8:
    // 0x1d99f8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D99F8u;
    SET_GPR_U32(ctx, 31, 0x1D9A00u);
    ctx->pc = 0x1D99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99F8u;
    // 0x1d99fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D99F8u, 0x1D9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A00u;
label_1d9a00:
    // 0x1d9a00: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d9a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d9a04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9a08: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9A08u;
    SET_GPR_U32(ctx, 31, 0x1D9A10u);
    ctx->pc = 0x1D9A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A08u;
    // 0x1d9a0c: 0x24841048  addiu       $a0, $a0, 0x1048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9A08u, 0x1D9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A10u;
label_1d9a10:
    // 0x1d9a10: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D9A10u;
    SET_GPR_U32(ctx, 31, 0x1D9A18u);
    ctx->pc = 0x1D9A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A10u;
    // 0x1d9a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D9A10u, 0x1D9A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A18u;
label_1d9a18:
    // 0x1d9a18: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d9a18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
label_1d9a1c:
    // 0x1d9a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a20: 0x25f10fc0  addiu       $s1, $t7, 0xFC0
    ctx->pc = 0x1d9a20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4032));
    // 0x1d9a24: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1d9a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1d9a28: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1D9A28u;
    SET_GPR_U32(ctx, 31, 0x1D9A30u);
    ctx->pc = 0x1D9A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A28u;
    // 0x1d9a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1D9A28u, 0x1D9A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A30u;
label_1d9a30:
    // 0x1d9a30: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d9a30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d9a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a38: 0x25f217c0  addiu       $s2, $t7, 0x17C0
    ctx->pc = 0x1d9a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 6080));
    // 0x1d9a3c: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1d9a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1d9a40: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1D9A40u;
    SET_GPR_U32(ctx, 31, 0x1D9A48u);
    ctx->pc = 0x1D9A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A40u;
    // 0x1d9a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1D9A40u, 0x1D9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A48u;
label_1d9a48:
    // 0x1d9a48: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d9a48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d9a4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9a50: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9A50u;
    SET_GPR_U32(ctx, 31, 0x1D9A58u);
    ctx->pc = 0x1D9A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A50u;
    // 0x1d9a54: 0x24841060  addiu       $a0, $a0, 0x1060 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9A50u, 0x1D9A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A58u;
label_1d9a58:
    // 0x1d9a58: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9A58u;
    {
        const bool branch_taken_0x1d9a58 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A58u;
        // 0x1d9a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a58) {
            ctx->pc = 0x1D9A78u;
            goto label_1d9a78;
        }
    }
    ctx->pc = 0x1D9A60u;
    // 0x1d9a60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d9a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d9a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a68: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1D9A68u;
    SET_GPR_U32(ctx, 31, 0x1D9A70u);
    ctx->pc = 0x1D9A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A68u;
    // 0x1d9a6c: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1D9A68u, 0x1D9A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A70u;
label_1d9a70:
    // 0x1d9a70: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D9A70u;
    SET_GPR_U32(ctx, 31, 0x1D9A78u);
    ctx->pc = 0x1D9A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A70u;
    // 0x1d9a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D9A70u, 0x1D9A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A78u;
label_1d9a78:
    // 0x1d9a78: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d9a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d9a7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9a80: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9A80u;
    SET_GPR_U32(ctx, 31, 0x1D9A88u);
    ctx->pc = 0x1D9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A80u;
    // 0x1d9a84: 0x24841070  addiu       $a0, $a0, 0x1070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9A80u, 0x1D9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A88u;
label_1d9a88:
    // 0x1d9a88: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9A88u;
    {
        const bool branch_taken_0x1d9a88 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A88u;
        // 0x1d9a8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a88) {
            ctx->pc = 0x1D9AA8u;
            goto label_1d9aa8;
        }
    }
    ctx->pc = 0x1D9A90u;
    // 0x1d9a90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d9a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d9a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a98: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1D9A98u;
    SET_GPR_U32(ctx, 31, 0x1D9AA0u);
    ctx->pc = 0x1D9A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A98u;
    // 0x1d9a9c: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1D9A98u, 0x1D9AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AA0u;
label_1d9aa0:
    // 0x1d9aa0: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D9AA0u;
    SET_GPR_U32(ctx, 31, 0x1D9AA8u);
    ctx->pc = 0x1D9AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AA0u;
    // 0x1d9aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D9AA0u, 0x1D9AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AA8u;
label_1d9aa8:
    // 0x1d9aa8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d9aac: 0x26101080  addiu       $s0, $s0, 0x1080
    ctx->pc = 0x1d9aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4224));
    // 0x1d9ab0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9AB0u;
    SET_GPR_U32(ctx, 31, 0x1D9AB8u);
    ctx->pc = 0x1D9AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AB0u;
    // 0x1d9ab4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9AB0u, 0x1D9AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AB8u;
label_1d9ab8:
    // 0x1d9ab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9abc: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9ABCu;
    SET_GPR_U32(ctx, 31, 0x1D9AC4u);
    ctx->pc = 0x1D9AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9ABCu;
    // 0x1d9ac0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9ABCu, 0x1D9AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AC4u;
label_1d9ac4:
    // 0x1d9ac4: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d9ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d9ac8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9AC8u;
    SET_GPR_U32(ctx, 31, 0x1D9AD0u);
    ctx->pc = 0x1D9ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AC8u;
    // 0x1d9acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9AC8u, 0x1D9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AD0u;
label_1d9ad0:
    // 0x1d9ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ad4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9AD4u;
    SET_GPR_U32(ctx, 31, 0x1D9ADCu);
    ctx->pc = 0x1D9AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AD4u;
    // 0x1d9ad8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9AD4u, 0x1D9ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9ADCu;
label_1d9adc:
    // 0x1d9adc: 0x26101088  addiu       $s0, $s0, 0x1088
    ctx->pc = 0x1d9adcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4232));
    // 0x1d9ae0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9AE0u;
    SET_GPR_U32(ctx, 31, 0x1D9AE8u);
    ctx->pc = 0x1D9AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AE0u;
    // 0x1d9ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9AE0u, 0x1D9AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AE8u;
label_1d9ae8:
    // 0x1d9ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9aec: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9AECu;
    SET_GPR_U32(ctx, 31, 0x1D9AF4u);
    ctx->pc = 0x1D9AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AECu;
    // 0x1d9af0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9AECu, 0x1D9AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AF4u;
label_1d9af4:
    // 0x1d9af4: 0x261010a0  addiu       $s0, $s0, 0x10A0
    ctx->pc = 0x1d9af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4256));
    // 0x1d9af8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9AF8u;
    SET_GPR_U32(ctx, 31, 0x1D9B00u);
    ctx->pc = 0x1D9AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AF8u;
    // 0x1d9afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9AF8u, 0x1D9B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B00u;
label_1d9b00:
    // 0x1d9b00: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9B00u;
    SET_GPR_U32(ctx, 31, 0x1D9B08u);
    ctx->pc = 0x1D9B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B00u;
    // 0x1d9b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9B00u, 0x1D9B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B08u;
label_1d9b08:
    // 0x1d9b08: 0xdfb00400  ld          $s0, 0x400($sp)
    ctx->pc = 0x1d9b08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x1d9b0c: 0xdfb10408  ld          $s1, 0x408($sp)
    ctx->pc = 0x1d9b0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x1d9b10: 0xdfb20410  ld          $s2, 0x410($sp)
    ctx->pc = 0x1d9b10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x1d9b14: 0xdfb30418  ld          $s3, 0x418($sp)
    ctx->pc = 0x1d9b14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1048)));
    // 0x1d9b18: 0xdfb40420  ld          $s4, 0x420($sp)
    ctx->pc = 0x1d9b18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x1d9b1c: 0xdfbf0428  ld          $ra, 0x428($sp)
    ctx->pc = 0x1d9b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x1d9b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B20u;
        // 0x1d9b24: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9B28u;
label_1d9b28:
    // 0x1d9b28: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d9b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d9b2c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9B2Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B34u);
    ctx->pc = 0x1D9B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B2Cu;
    // 0x1d9b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9B2Cu, 0x1D9B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B34u;
label_1d9b34:
    // 0x1d9b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9b38: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9B38u;
    SET_GPR_U32(ctx, 31, 0x1D9B40u);
    ctx->pc = 0x1D9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B38u;
    // 0x1d9b3c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9B38u, 0x1D9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B40u;
label_1d9b40:
    // 0x1d9b40: 0x261010c8  addiu       $s0, $s0, 0x10C8
    ctx->pc = 0x1d9b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4296));
    // 0x1d9b44: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9B44u;
    SET_GPR_U32(ctx, 31, 0x1D9B4Cu);
    ctx->pc = 0x1D9B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B44u;
    // 0x1d9b48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9B44u, 0x1D9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B4Cu;
label_1d9b4c:
    // 0x1d9b4c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9B4Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B54u);
    ctx->pc = 0x1D9B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B4Cu;
    // 0x1d9b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9B4Cu, 0x1D9B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B54u;
label_1d9b54:
    // 0x1d9b54: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1D9B54u;
    {
        const bool branch_taken_0x1d9b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B54u;
        // 0x1d9b58: 0x3c0f0044  lui         $t7, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b54) {
            ctx->pc = 0x1D9A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a1c;
        }
    }
    ctx->pc = 0x1D9B5Cu;
label_1d9b5c:
    // 0x1d9b5c: 0xc07694e  jal         func_1DA538
    ctx->pc = 0x1D9B5Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B64u);
    ctx->pc = 0x1D9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B5Cu;
    // 0x1d9b60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA538u, 0x1D9B5Cu, 0x1D9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B64u;
label_1d9b64:
    // 0x1d9b64: 0xc0835ea  jal         func_20D7A8
    ctx->pc = 0x1D9B64u;
    SET_GPR_U32(ctx, 31, 0x1D9B6Cu);
    ctx->pc = 0x1D9B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B64u;
    // 0x1d9b68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A8u, 0x1D9B64u, 0x1D9B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B6Cu;
label_1d9b6c:
    // 0x1d9b6c: 0xc084926  jal         func_212498
    ctx->pc = 0x1D9B6Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B74u);
    ctx->pc = 0x212498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212498u, 0x1D9B6Cu, 0x1D9B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B74u;
label_1d9b74:
    // 0x1d9b74: 0xc084ade  jal         func_212B78
    ctx->pc = 0x1D9B74u;
    SET_GPR_U32(ctx, 31, 0x1D9B7Cu);
    ctx->pc = 0x212B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212B78u, 0x1D9B74u, 0x1D9B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B7Cu;
label_1d9b7c:
    // 0x1d9b7c: 0xc083cc2  jal         func_20F308
    ctx->pc = 0x1D9B7Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B84u);
    ctx->pc = 0x20F308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F308u, 0x1D9B7Cu, 0x1D9B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B84u;
label_1d9b84:
    // 0x1d9b84: 0xc083412  jal         func_20D048
    ctx->pc = 0x1D9B84u;
    SET_GPR_U32(ctx, 31, 0x1D9B8Cu);
    ctx->pc = 0x20D048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D048u, 0x1D9B84u, 0x1D9B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B8Cu;
label_1d9b8c:
    // 0x1d9b8c: 0xc07701e  jal         func_1DC078
    ctx->pc = 0x1D9B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B94u);
    ctx->pc = 0x1D9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B8Cu;
    // 0x1d9b90: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC078u, 0x1D9B8Cu, 0x1D9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B94u;
label_1d9b94:
    // 0x1d9b94: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x1d9b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d9b98: 0x168f0007  bne         $s4, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9B98u;
    {
        const bool branch_taken_0x1d9b98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D9B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B98u;
        // 0x1d9b9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b98) {
            ctx->pc = 0x1D9BB8u;
            goto label_1d9bb8;
        }
    }
    ctx->pc = 0x1D9BA0u;
    // 0x1d9ba0: 0xc076a34  jal         func_1DA8D0
    ctx->pc = 0x1D9BA0u;
    SET_GPR_U32(ctx, 31, 0x1D9BA8u);
    ctx->pc = 0x1D9BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BA0u;
    // 0x1d9ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA8D0u, 0x1D9BA0u, 0x1D9BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BA8u;
label_1d9ba8:
    // 0x1d9ba8: 0xc076710  jal         func_1D9C40
    ctx->pc = 0x1D9BA8u;
    SET_GPR_U32(ctx, 31, 0x1D9BB0u);
    ctx->pc = 0x1D9C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9C40u, 0x1D9BA8u, 0x1D9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BB0u;
label_1d9bb0:
    // 0x1d9bb0: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x1D9BB0u;
    {
        const bool branch_taken_0x1d9bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BB0u;
        // 0x1d9bb4: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9bb0) {
            ctx->pc = 0x1D98D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d98d0;
        }
    }
    ctx->pc = 0x1D9BB8u;
label_1d9bb8:
    // 0x1d9bb8: 0xc076980  jal         func_1DA600
    ctx->pc = 0x1D9BB8u;
    SET_GPR_U32(ctx, 31, 0x1D9BC0u);
    ctx->pc = 0x1D9BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BB8u;
    // 0x1d9bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA600u, 0x1D9BB8u, 0x1D9BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BC0u;
label_1d9bc0:
    // 0x1d9bc0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D9BC0u;
    {
        const bool branch_taken_0x1d9bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9bc0) {
            ctx->pc = 0x1D9BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9ba8;
        }
    }
    ctx->pc = 0x1D9BC8u;
label_1d9bc8:
    // 0x1d9bc8: 0xc076980  jal         func_1DA600
    ctx->pc = 0x1D9BC8u;
    SET_GPR_U32(ctx, 31, 0x1D9BD0u);
    ctx->pc = 0x1D9BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BC8u;
    // 0x1d9bcc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA600u, 0x1D9BC8u, 0x1D9BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BD0u;
label_1d9bd0:
    // 0x1d9bd0: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x1D9BD0u;
    {
        const bool branch_taken_0x1d9bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BD0u;
        // 0x1d9bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9bd0) {
            ctx->pc = 0x1D9840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9840;
        }
    }
    ctx->pc = 0x1D9BD8u;
label_1d9bd8:
    // 0x1d9bd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bdc: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D9BDCu;
    SET_GPR_U32(ctx, 31, 0x1D9BE4u);
    ctx->pc = 0x1D9BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BDCu;
    // 0x1d9be0: 0x24a50fa8  addiu       $a1, $a1, 0xFA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D9BDCu, 0x1D9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BE4u;
label_1d9be4:
    // 0x1d9be4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1d9be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1d9be8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bec: 0x24a510e8  addiu       $a1, $a1, 0x10E8
    ctx->pc = 0x1d9becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4328));
label_1d9bf0:
    // 0x1d9bf0: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1D9BF0u;
    SET_GPR_U32(ctx, 31, 0x1D9BF8u);
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1D9BF0u, 0x1D9BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BF8u;
label_1d9bf8:
    // 0x1d9bf8: 0xc07691c  jal         func_1DA470
    ctx->pc = 0x1D9BF8u;
    SET_GPR_U32(ctx, 31, 0x1D9C00u);
    ctx->pc = 0x1D9BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BF8u;
    // 0x1d9bfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA470u, 0x1D9BF8u, 0x1D9C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C00u;
label_1d9c00:
    // 0x1d9c00: 0x1000feff  b           . + 4 + (-0x101 << 2)
    ctx->pc = 0x1D9C00u;
    {
        const bool branch_taken_0x1d9c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C00u;
        // 0x1d9c04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c00) {
            ctx->pc = 0x1D9800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9800;
        }
    }
    ctx->pc = 0x1D9C08u;
label_1d9c08:
    // 0x1d9c08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c0c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D9C0Cu;
    SET_GPR_U32(ctx, 31, 0x1D9C14u);
    ctx->pc = 0x1D9C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C0Cu;
    // 0x1d9c10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D9C0Cu, 0x1D9C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C14u;
label_1d9c14:
    // 0x1d9c14: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1d9c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1d9c18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d9c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c1c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D9C1Cu;
    {
        const bool branch_taken_0x1d9c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C1Cu;
        // 0x1d9c20: 0x24a50fc8  addiu       $a1, $a1, 0xFC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c1c) {
            ctx->pc = 0x1D9BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9bf0;
        }
    }
    ctx->pc = 0x1D9C24u;
    // 0x1d9c24: 0x0  nop
    ctx->pc = 0x1d9c24u;
    // NOP
    // 0x1d9c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9c34: 0x807706e  j           func_1DC1B8
    ctx->pc = 0x1D9C34u;
    ctx->pc = 0x1D9C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C34u;
    // 0x1d9c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC1B8u, 0x1D9C34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9C3Cu;
    // 0x1d9c3c: 0x0  nop
    ctx->pc = 0x1d9c3cu;
    // NOP
    ctx->pc = 0x1d9c40u;
}
