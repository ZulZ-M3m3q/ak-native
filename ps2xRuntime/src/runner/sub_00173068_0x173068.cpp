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

// Function: sub_00173068
// Address: 0x173068 - 0x1738e0
void sub_00173068_0x173068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173068_0x173068");
#endif

    switch (ctx->pc) {
        case 0x173088u: goto label_173088;
        case 0x1730bcu: goto label_1730bc;
        case 0x1730c8u: goto label_1730c8;
        case 0x1730e8u: goto label_1730e8;
        case 0x173108u: goto label_173108;
        case 0x173118u: goto label_173118;
        case 0x173128u: goto label_173128;
        case 0x173148u: goto label_173148;
        case 0x173168u: goto label_173168;
        case 0x173188u: goto label_173188;
        case 0x1731a8u: goto label_1731a8;
        case 0x1731c8u: goto label_1731c8;
        case 0x1731e8u: goto label_1731e8;
        case 0x173208u: goto label_173208;
        case 0x173228u: goto label_173228;
        case 0x173248u: goto label_173248;
        case 0x173268u: goto label_173268;
        case 0x17328cu: goto label_17328c;
        case 0x173298u: goto label_173298;
        case 0x1732d8u: goto label_1732d8;
        case 0x173304u: goto label_173304;
        case 0x173318u: goto label_173318;
        case 0x173320u: goto label_173320;
        case 0x173330u: goto label_173330;
        case 0x173358u: goto label_173358;
        case 0x17336cu: goto label_17336c;
        case 0x17338cu: goto label_17338c;
        case 0x1733a8u: goto label_1733a8;
        case 0x1733b8u: goto label_1733b8;
        case 0x1733c8u: goto label_1733c8;
        case 0x1733f0u: goto label_1733f0;
        case 0x173404u: goto label_173404;
        case 0x173424u: goto label_173424;
        case 0x173450u: goto label_173450;
        case 0x173480u: goto label_173480;
        case 0x173494u: goto label_173494;
        case 0x1734c4u: goto label_1734c4;
        case 0x1734e8u: goto label_1734e8;
        case 0x1734f8u: goto label_1734f8;
        case 0x17350cu: goto label_17350c;
        case 0x173530u: goto label_173530;
        case 0x173540u: goto label_173540;
        case 0x173550u: goto label_173550;
        case 0x17356cu: goto label_17356c;
        case 0x173578u: goto label_173578;
        case 0x173588u: goto label_173588;
        case 0x1735a4u: goto label_1735a4;
        case 0x1735b0u: goto label_1735b0;
        case 0x1735c0u: goto label_1735c0;
        case 0x1735fcu: goto label_1735fc;
        case 0x173618u: goto label_173618;
        case 0x173620u: goto label_173620;
        case 0x173630u: goto label_173630;
        case 0x173640u: goto label_173640;
        case 0x17365cu: goto label_17365c;
        case 0x1736bcu: goto label_1736bc;
        case 0x1736d8u: goto label_1736d8;
        case 0x173710u: goto label_173710;
        case 0x173754u: goto label_173754;
        case 0x173760u: goto label_173760;
        case 0x1737bcu: goto label_1737bc;
        case 0x173824u: goto label_173824;
        case 0x173874u: goto label_173874;
        case 0x1738b8u: goto label_1738b8;
        case 0x1738ccu: goto label_1738cc;
        default: break;
    }

    ctx->pc = 0x173068u;

    // 0x173068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17306c: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x17306cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173070: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x173070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x173074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173078: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x173078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x17307c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x17307cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173080: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x173080u;
    SET_GPR_U32(ctx, 31, 0x173088u);
    ctx->pc = 0x173084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173080u;
    // 0x173084: 0xa3ae0004  sb          $t6, 0x4($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x173080u, 0x173088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173088u;
label_173088:
    // 0x173088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17308c: 0x3e00008  jr          $ra
    ctx->pc = 0x17308Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17308Cu;
        // 0x173090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17308Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173094u;
    // 0x173094: 0x0  nop
    ctx->pc = 0x173094u;
    // NOP
    // 0x173098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17309c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17309cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1730a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1730a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1730a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1730a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1730a8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1730a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1730ac: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x1730acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1730b0: 0xe7ac0004  swc1        $f12, 0x4($sp)
    ctx->pc = 0x1730b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1730b4: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x1730B4u;
    SET_GPR_U32(ctx, 31, 0x1730BCu);
    ctx->pc = 0x1730B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1730B4u;
    // 0x1730b8: 0xe7ad0008  swc1        $f13, 0x8($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x1730B4u, 0x1730BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1730BCu;
label_1730bc:
    // 0x1730bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1730bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1730c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1730C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1730C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730C0u;
        // 0x1730c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1730C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1730C8u;
label_1730c8:
    // 0x1730c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1730c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1730cc: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1730ccu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1730d0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1730d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1730d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1730d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1730d8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1730d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1730dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1730dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1730e0: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x1730E0u;
    SET_GPR_U32(ctx, 31, 0x1730E8u);
    ctx->pc = 0x1730E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1730E0u;
    // 0x1730e4: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x1730E0u, 0x1730E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1730E8u;
label_1730e8:
    // 0x1730e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1730e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1730ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1730ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1730F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730ECu;
        // 0x1730f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1730ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1730F4u;
    // 0x1730f4: 0x0  nop
    ctx->pc = 0x1730f4u;
    // NOP
    // 0x1730f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1730f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1730fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1730fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173100: 0xc05b0bc  jal         func_16C2F0
    ctx->pc = 0x173100u;
    SET_GPR_U32(ctx, 31, 0x173108u);
    ctx->pc = 0x173104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173100u;
    // 0x173104: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C2F0u, 0x173100u, 0x173108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173108u;
label_173108:
    // 0x173108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17310c: 0x3e00008  jr          $ra
    ctx->pc = 0x17310Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17310Cu;
        // 0x173110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17310Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173114u;
    // 0x173114: 0x0  nop
    ctx->pc = 0x173114u;
    // NOP
label_173118:
    // 0x173118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17311c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173120: 0xc05b0ca  jal         func_16C328
    ctx->pc = 0x173120u;
    SET_GPR_U32(ctx, 31, 0x173128u);
    ctx->pc = 0x173124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173120u;
    // 0x173124: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C328u, 0x173120u, 0x173128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173128u;
label_173128:
    // 0x173128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17312c: 0x3e00008  jr          $ra
    ctx->pc = 0x17312Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17312Cu;
        // 0x173130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17312Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173134u;
    // 0x173134: 0x0  nop
    ctx->pc = 0x173134u;
    // NOP
    // 0x173138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17313c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17313cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173140: 0xc05b0d8  jal         func_16C360
    ctx->pc = 0x173140u;
    SET_GPR_U32(ctx, 31, 0x173148u);
    ctx->pc = 0x173144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173140u;
    // 0x173144: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C360u, 0x173140u, 0x173148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173148u;
label_173148:
    // 0x173148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17314c: 0x3e00008  jr          $ra
    ctx->pc = 0x17314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17314Cu;
        // 0x173150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173154u;
    // 0x173154: 0x0  nop
    ctx->pc = 0x173154u;
    // NOP
    // 0x173158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17315c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17315cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173160: 0xc05b0e4  jal         func_16C390
    ctx->pc = 0x173160u;
    SET_GPR_U32(ctx, 31, 0x173168u);
    ctx->pc = 0x173164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173160u;
    // 0x173164: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C390u, 0x173160u, 0x173168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173168u;
label_173168:
    // 0x173168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17316c: 0x3e00008  jr          $ra
    ctx->pc = 0x17316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17316Cu;
        // 0x173170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173174u;
    // 0x173174: 0x0  nop
    ctx->pc = 0x173174u;
    // NOP
    // 0x173178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17317c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17317cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173180: 0xc05b0f2  jal         func_16C3C8
    ctx->pc = 0x173180u;
    SET_GPR_U32(ctx, 31, 0x173188u);
    ctx->pc = 0x173184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173180u;
    // 0x173184: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C3C8u, 0x173180u, 0x173188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173188u;
label_173188:
    // 0x173188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17318c: 0x3e00008  jr          $ra
    ctx->pc = 0x17318Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17318Cu;
        // 0x173190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17318Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173194u;
    // 0x173194: 0x0  nop
    ctx->pc = 0x173194u;
    // NOP
    // 0x173198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17319c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17319cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1731a0: 0xc05b10e  jal         func_16C438
    ctx->pc = 0x1731A0u;
    SET_GPR_U32(ctx, 31, 0x1731A8u);
    ctx->pc = 0x1731A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731A0u;
    // 0x1731a4: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C438u, 0x1731A0u, 0x1731A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731A8u;
label_1731a8:
    // 0x1731a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1731a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1731ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1731ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1731B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731ACu;
        // 0x1731b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1731ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1731B4u;
    // 0x1731b4: 0x0  nop
    ctx->pc = 0x1731b4u;
    // NOP
    // 0x1731b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1731b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1731bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1731bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1731c0: 0xc05b128  jal         func_16C4A0
    ctx->pc = 0x1731C0u;
    SET_GPR_U32(ctx, 31, 0x1731C8u);
    ctx->pc = 0x1731C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731C0u;
    // 0x1731c4: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C4A0u, 0x1731C0u, 0x1731C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731C8u;
label_1731c8:
    // 0x1731c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1731c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1731cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1731CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1731D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731CCu;
        // 0x1731d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1731CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1731D4u;
    // 0x1731d4: 0x0  nop
    ctx->pc = 0x1731d4u;
    // NOP
    // 0x1731d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1731d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1731dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1731dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1731e0: 0xc05b132  jal         func_16C4C8
    ctx->pc = 0x1731E0u;
    SET_GPR_U32(ctx, 31, 0x1731E8u);
    ctx->pc = 0x1731E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731E0u;
    // 0x1731e4: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C4C8u, 0x1731E0u, 0x1731E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731E8u;
label_1731e8:
    // 0x1731e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1731e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1731ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1731ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1731F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731ECu;
        // 0x1731f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1731ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1731F4u;
    // 0x1731f4: 0x0  nop
    ctx->pc = 0x1731f4u;
    // NOP
    // 0x1731f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1731f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1731fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1731fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173200: 0xc05b13c  jal         func_16C4F0
    ctx->pc = 0x173200u;
    SET_GPR_U32(ctx, 31, 0x173208u);
    ctx->pc = 0x173204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173200u;
    // 0x173204: 0x7382b  sltu        $a3, $zero, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C4F0u, 0x173200u, 0x173208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173208u;
label_173208:
    // 0x173208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17320c: 0x3e00008  jr          $ra
    ctx->pc = 0x17320Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17320Cu;
        // 0x173210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17320Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173214u;
    // 0x173214: 0x0  nop
    ctx->pc = 0x173214u;
    // NOP
    // 0x173218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17321c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17321cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173220: 0xc05b14a  jal         func_16C528
    ctx->pc = 0x173220u;
    SET_GPR_U32(ctx, 31, 0x173228u);
    ctx->pc = 0x173224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173220u;
    // 0x173224: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C528u, 0x173220u, 0x173228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173228u;
label_173228:
    // 0x173228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17322c: 0x3e00008  jr          $ra
    ctx->pc = 0x17322Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17322Cu;
        // 0x173230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17322Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173234u;
    // 0x173234: 0x0  nop
    ctx->pc = 0x173234u;
    // NOP
    // 0x173238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17323c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17323cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173240: 0xc05b154  jal         func_16C550
    ctx->pc = 0x173240u;
    SET_GPR_U32(ctx, 31, 0x173248u);
    ctx->pc = 0x173244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173240u;
    // 0x173244: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C550u, 0x173240u, 0x173248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173248u;
label_173248:
    // 0x173248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17324c: 0x3e00008  jr          $ra
    ctx->pc = 0x17324Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17324Cu;
        // 0x173250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17324Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173254u;
    // 0x173254: 0x0  nop
    ctx->pc = 0x173254u;
    // NOP
    // 0x173258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17325c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17325cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173260: 0xc05b15e  jal         func_16C578
    ctx->pc = 0x173260u;
    SET_GPR_U32(ctx, 31, 0x173268u);
    ctx->pc = 0x173264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173260u;
    // 0x173264: 0x7382b  sltu        $a3, $zero, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C578u, 0x173260u, 0x173268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173268u;
label_173268:
    // 0x173268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17326c: 0x3e00008  jr          $ra
    ctx->pc = 0x17326Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17326Cu;
        // 0x173270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17326Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173274u;
    // 0x173274: 0x0  nop
    ctx->pc = 0x173274u;
    // NOP
    // 0x173278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17327c: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x17327cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x173280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173284: 0xc05b16c  jal         func_16C5B0
    ctx->pc = 0x173284u;
    SET_GPR_U32(ctx, 31, 0x17328Cu);
    ctx->pc = 0x173288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173284u;
    // 0x173288: 0x7382b  sltu        $a3, $zero, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C5B0u, 0x173284u, 0x17328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17328Cu;
label_17328c:
    // 0x17328c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173290: 0x3e00008  jr          $ra
    ctx->pc = 0x173290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173290u;
        // 0x173294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173298u;
label_173298:
    // 0x173298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17329c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17329cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1732a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1732a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1732a4: 0x805af6c  j           func_16BDB0
    ctx->pc = 0x1732A4u;
    ctx->pc = 0x1732A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732A4u;
    // 0x1732a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BDB0u, 0x1732A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1732ACu;
    // 0x1732ac: 0x0  nop
    ctx->pc = 0x1732acu;
    // NOP
    // 0x1732b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1732b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1732b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1732b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1732b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1732b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1732bc: 0x805af62  j           func_16BD88
    ctx->pc = 0x1732BCu;
    ctx->pc = 0x1732C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732BCu;
    // 0x1732c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD88u, 0x1732BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1732C4u;
    // 0x1732c4: 0x0  nop
    ctx->pc = 0x1732c4u;
    // NOP
    // 0x1732c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1732c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1732cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1732ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1732d0: 0xc05aef0  jal         func_16BBC0
    ctx->pc = 0x1732D0u;
    SET_GPR_U32(ctx, 31, 0x1732D8u);
    ctx->pc = 0x16BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BBC0u, 0x1732D0u, 0x1732D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1732D8u;
label_1732d8:
    // 0x1732d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1732D8u;
    {
        const bool branch_taken_0x1732d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1732DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1732D8u;
        // 0x1732dc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1732d8) {
            ctx->pc = 0x173308u;
            goto label_173308;
        }
    }
    ctx->pc = 0x1732E0u;
    // 0x1732e0: 0x8c4e0008  lw          $t6, 0x8($v0)
    ctx->pc = 0x1732e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1732e4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1732e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1732e8: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1732e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1732ec: 0x11af000a  beq         $t5, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1732ECu;
    {
        const bool branch_taken_0x1732ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1732ECu;
        // 0x1732f0: 0x240e0024  addiu       $t6, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1732ec) {
            ctx->pc = 0x173318u;
            goto label_173318;
        }
    }
    ctx->pc = 0x1732F4u;
    // 0x1732f4: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x1732f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1732f8: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1732f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1732fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1732fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x173300: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x173300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_173304:
    // 0x173304: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x173304u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_173308:
    // 0x173308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17330c: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x17330cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173310: 0x3e00008  jr          $ra
    ctx->pc = 0x173310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173310u;
        // 0x173314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173318u;
label_173318:
    // 0x173318: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x173318u;
    {
        const bool branch_taken_0x173318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173318u;
        // 0x17331c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173318) {
            ctx->pc = 0x173304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173304;
        }
    }
    ctx->pc = 0x173320u;
label_173320:
    // 0x173320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173328: 0xc05aef0  jal         func_16BBC0
    ctx->pc = 0x173328u;
    SET_GPR_U32(ctx, 31, 0x173330u);
    ctx->pc = 0x16BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BBC0u, 0x173328u, 0x173330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173330u;
label_173330:
    // 0x173330: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x173330u;
    {
        const bool branch_taken_0x173330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173330u;
        // 0x173334: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173330) {
            ctx->pc = 0x17335Cu;
            goto label_17335c;
        }
    }
    ctx->pc = 0x173338u;
    // 0x173338: 0x8c4d001c  lw          $t5, 0x1C($v0)
    ctx->pc = 0x173338u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17333c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17333cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x173340: 0x11af000a  beq         $t5, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x173340u;
    {
        const bool branch_taken_0x173340 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x173344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173340u;
        // 0x173344: 0x240e0024  addiu       $t6, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173340) {
            ctx->pc = 0x17336Cu;
            goto label_17336c;
        }
    }
    ctx->pc = 0x173348u;
    // 0x173348: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x173348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x17334c: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x17334cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x173350: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x173350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x173354: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x173354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_173358:
    // 0x173358: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x173358u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17335c:
    // 0x17335c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17335cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173360: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x173360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173364: 0x3e00008  jr          $ra
    ctx->pc = 0x173364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173364u;
        // 0x173368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17336Cu;
label_17336c:
    // 0x17336c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x17336Cu;
    {
        const bool branch_taken_0x17336c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17336Cu;
        // 0x173370: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17336c) {
            ctx->pc = 0x173358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173358;
        }
    }
    ctx->pc = 0x173374u;
    // 0x173374: 0x0  nop
    ctx->pc = 0x173374u;
    // NOP
    // 0x173378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17337c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17337cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173380: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173384: 0xc05aef0  jal         func_16BBC0
    ctx->pc = 0x173384u;
    SET_GPR_U32(ctx, 31, 0x17338Cu);
    ctx->pc = 0x173388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173384u;
    // 0x173388: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BBC0u, 0x173384u, 0x17338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17338Cu;
label_17338c:
    // 0x17338c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17338cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173390u;
    {
        const bool branch_taken_0x173390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173390u;
        // 0x173394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173390) {
            ctx->pc = 0x1733A8u;
            goto label_1733a8;
        }
    }
    ctx->pc = 0x173398u;
    // 0x173398: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173398u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17339c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17339cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1733a0: 0x805bba8  j           func_16EEA0
    ctx->pc = 0x1733A0u;
    ctx->pc = 0x1733A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1733A0u;
    // 0x1733a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EEA0u, 0x1733A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1733A8u;
label_1733a8:
    // 0x1733a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1733a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1733ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1733acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1733b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1733B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1733B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733B0u;
        // 0x1733b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1733B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1733B8u;
label_1733b8:
    // 0x1733b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1733b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1733bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1733bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1733c0: 0xc05aef0  jal         func_16BBC0
    ctx->pc = 0x1733C0u;
    SET_GPR_U32(ctx, 31, 0x1733C8u);
    ctx->pc = 0x16BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BBC0u, 0x1733C0u, 0x1733C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1733C8u;
label_1733c8:
    // 0x1733c8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1733C8u;
    {
        const bool branch_taken_0x1733c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1733CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733C8u;
        // 0x1733cc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1733c8) {
            ctx->pc = 0x1733F4u;
            goto label_1733f4;
        }
    }
    ctx->pc = 0x1733D0u;
    // 0x1733d0: 0x8c4d0020  lw          $t5, 0x20($v0)
    ctx->pc = 0x1733d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1733d4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1733d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1733d8: 0x11af000a  beq         $t5, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1733D8u;
    {
        const bool branch_taken_0x1733d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1733DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733D8u;
        // 0x1733dc: 0x240e0024  addiu       $t6, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1733d8) {
            ctx->pc = 0x173404u;
            goto label_173404;
        }
    }
    ctx->pc = 0x1733E0u;
    // 0x1733e0: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x1733e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1733e4: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1733e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1733e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1733e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1733ec: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1733ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1733f0:
    // 0x1733f0: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1733f0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1733f4:
    // 0x1733f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1733f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1733f8: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1733f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1733fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1733FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733FCu;
        // 0x173400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1733FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173404u;
label_173404:
    // 0x173404: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x173404u;
    {
        const bool branch_taken_0x173404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173404u;
        // 0x173408: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173404) {
            ctx->pc = 0x1733F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1733f0;
        }
    }
    ctx->pc = 0x17340Cu;
    // 0x17340c: 0x0  nop
    ctx->pc = 0x17340cu;
    // NOP
    // 0x173410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173414: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173418: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17341c: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x17341Cu;
    SET_GPR_U32(ctx, 31, 0x173424u);
    ctx->pc = 0x173420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17341Cu;
    // 0x173420: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x17341Cu, 0x173424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173424u;
label_173424:
    // 0x173424: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x173424u;
    {
        const bool branch_taken_0x173424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173424) {
            ctx->pc = 0x173428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173424u;
            // 0x173428: 0xac50001c  sw          $s0, 0x1C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17342Cu;
            goto label_17342c;
        }
    }
    ctx->pc = 0x17342Cu;
label_17342c:
    // 0x17342c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17342cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173430: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173434: 0x3e00008  jr          $ra
    ctx->pc = 0x173434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173434u;
        // 0x173438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17343Cu;
    // 0x17343c: 0x0  nop
    ctx->pc = 0x17343cu;
    // NOP
    // 0x173440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173448: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x173448u;
    SET_GPR_U32(ctx, 31, 0x173450u);
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x173448u, 0x173450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173450u;
label_173450:
    // 0x173450: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x173450u;
    {
        const bool branch_taken_0x173450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173450u;
        // 0x173454: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173450) {
            ctx->pc = 0x17345Cu;
            goto label_17345c;
        }
    }
    ctx->pc = 0x173458u;
    // 0x173458: 0x8c4f001c  lw          $t7, 0x1C($v0)
    ctx->pc = 0x173458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_17345c:
    // 0x17345c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17345cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173460: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x173460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173464: 0x3e00008  jr          $ra
    ctx->pc = 0x173464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173464u;
        // 0x173468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17346Cu;
    // 0x17346c: 0x0  nop
    ctx->pc = 0x17346cu;
    // NOP
    // 0x173470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173478: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173478u;
    SET_GPR_U32(ctx, 31, 0x173480u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173478u, 0x173480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173480u;
label_173480:
    // 0x173480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173484: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173484u;
    {
        const bool branch_taken_0x173484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173484u;
        // 0x173488: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173484) {
            ctx->pc = 0x17349Cu;
            goto label_17349c;
        }
    }
    ctx->pc = 0x17348Cu;
    // 0x17348c: 0xc05b4c4  jal         func_16D310
    ctx->pc = 0x17348Cu;
    SET_GPR_U32(ctx, 31, 0x173494u);
    ctx->pc = 0x16D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D310u, 0x17348Cu, 0x173494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173494u;
label_173494:
    // 0x173494: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x173494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x173498: 0x2c4f0001  sltiu       $t7, $v0, 0x1
    ctx->pc = 0x173498u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_17349c:
    // 0x17349c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17349cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1734a0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1734a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1734a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1734A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1734A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734A4u;
        // 0x1734a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1734A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1734ACu;
    // 0x1734ac: 0x0  nop
    ctx->pc = 0x1734acu;
    // NOP
    // 0x1734b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1734b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1734b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1734b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1734b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1734b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1734bc: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1734BCu;
    SET_GPR_U32(ctx, 31, 0x1734C4u);
    ctx->pc = 0x1734C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1734BCu;
    // 0x1734c0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1734BCu, 0x1734C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1734C4u;
label_1734c4:
    // 0x1734c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1734c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1734c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1734c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1734cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1734ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1734d0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1734D0u;
    {
        const bool branch_taken_0x1734d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1734D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734D0u;
        // 0x1734d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1734d0) {
            ctx->pc = 0x1734E8u;
            goto label_1734e8;
        }
    }
    ctx->pc = 0x1734D8u;
    // 0x1734d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1734d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1734dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1734dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1734e0: 0x805b4ce  j           func_16D338
    ctx->pc = 0x1734E0u;
    ctx->pc = 0x1734E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1734E0u;
    // 0x1734e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D338u;
    sub_0016D338_0x16d338(rdram, ctx, runtime); return;
    ctx->pc = 0x1734E8u;
label_1734e8:
    // 0x1734e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1734e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1734ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1734ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1734f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1734F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1734F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734F0u;
        // 0x1734f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1734F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1734F8u;
label_1734f8:
    // 0x1734f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1734f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1734fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1734fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173500: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173504: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173504u;
    SET_GPR_U32(ctx, 31, 0x17350Cu);
    ctx->pc = 0x173508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173504u;
    // 0x173508: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173504u, 0x17350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17350Cu;
label_17350c:
    // 0x17350c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17350cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173514: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x173514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173518: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x173518u;
    {
        const bool branch_taken_0x173518 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173518u;
        // 0x17351c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173518) {
            ctx->pc = 0x173530u;
            goto label_173530;
        }
    }
    ctx->pc = 0x173520u;
    // 0x173520: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173524: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173528: 0x805b4e6  j           func_16D398
    ctx->pc = 0x173528u;
    ctx->pc = 0x17352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173528u;
    // 0x17352c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D398u;
    sub_0016D398_0x16d398(rdram, ctx, runtime); return;
    ctx->pc = 0x173530u;
label_173530:
    // 0x173530: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173530u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173534: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173538: 0x3e00008  jr          $ra
    ctx->pc = 0x173538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173538u;
        // 0x17353c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173540u;
label_173540:
    // 0x173540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173548: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173548u;
    SET_GPR_U32(ctx, 31, 0x173550u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173548u, 0x173550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173550u;
label_173550:
    // 0x173550: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x173550u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173558: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x173558u;
    {
        const bool branch_taken_0x173558 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173558u;
        // 0x17355c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173558) {
            ctx->pc = 0x17356Cu;
            goto label_17356c;
        }
    }
    ctx->pc = 0x173560u;
    // 0x173560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173564: 0x805b4ec  j           func_16D3B0
    ctx->pc = 0x173564u;
    ctx->pc = 0x173568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173564u;
    // 0x173568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3B0u;
    sub_0016D3B0_0x16d3b0(rdram, ctx, runtime); return;
    ctx->pc = 0x17356Cu;
label_17356c:
    // 0x17356c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17356cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173570: 0x3e00008  jr          $ra
    ctx->pc = 0x173570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173570u;
        // 0x173574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173578u;
label_173578:
    // 0x173578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17357c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17357cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173580: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173580u;
    SET_GPR_U32(ctx, 31, 0x173588u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173580u, 0x173588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173588u;
label_173588:
    // 0x173588: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x173588u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17358c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173590: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x173590u;
    {
        const bool branch_taken_0x173590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173590u;
        // 0x173594: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173590) {
            ctx->pc = 0x1735A4u;
            goto label_1735a4;
        }
    }
    ctx->pc = 0x173598u;
    // 0x173598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17359c: 0x805b4f8  j           func_16D3E0
    ctx->pc = 0x17359Cu;
    ctx->pc = 0x1735A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17359Cu;
    // 0x1735a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3E0u;
    sub_0016D3E0_0x16d3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1735A4u;
label_1735a4:
    // 0x1735a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1735a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1735a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1735A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1735ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735A8u;
        // 0x1735ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1735A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1735B0u;
label_1735b0:
    // 0x1735b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1735b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1735b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1735b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1735b8: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1735B8u;
    SET_GPR_U32(ctx, 31, 0x1735C0u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1735B8u, 0x1735C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1735C0u;
label_1735c0:
    // 0x1735c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1735C0u;
    {
        const bool branch_taken_0x1735c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1735C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735C0u;
        // 0x1735c4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1735c0) {
            ctx->pc = 0x1735D4u;
            goto label_1735d4;
        }
    }
    ctx->pc = 0x1735C8u;
    // 0x1735c8: 0x904f00d7  lbu         $t7, 0xD7($v0)
    ctx->pc = 0x1735c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 215)));
    // 0x1735cc: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1735ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x1735d0: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x1735d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1735d4:
    // 0x1735d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1735d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1735d8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1735d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1735dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1735DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1735E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735DCu;
        // 0x1735e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1735DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1735E4u;
    // 0x1735e4: 0x0  nop
    ctx->pc = 0x1735e4u;
    // NOP
    // 0x1735e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1735e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1735ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1735ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1735f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1735f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1735f4: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1735F4u;
    SET_GPR_U32(ctx, 31, 0x1735FCu);
    ctx->pc = 0x1735F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1735F4u;
    // 0x1735f8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1735F4u, 0x1735FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1735FCu;
label_1735fc:
    // 0x1735fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1735FCu;
    {
        const bool branch_taken_0x1735fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735FCu;
        // 0x173600: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1735fc) {
            ctx->pc = 0x173608u;
            goto label_173608;
        }
    }
    ctx->pc = 0x173604u;
    // 0x173604: 0xa05000d7  sb          $s0, 0xD7($v0)
    ctx->pc = 0x173604u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 215), (uint8_t)GPR_U32(ctx, 16));
label_173608:
    // 0x173608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17360c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17360cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173610: 0x3e00008  jr          $ra
    ctx->pc = 0x173610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173610u;
        // 0x173614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173618u;
label_173618:
    // 0x173618: 0x3e00008  jr          $ra
    ctx->pc = 0x173618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173618u;
        // 0x17361c: 0x8c8200f8  lw          $v0, 0xF8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173620u;
label_173620:
    // 0x173620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173628: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173628u;
    SET_GPR_U32(ctx, 31, 0x173630u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173628u, 0x173630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173630u;
label_173630:
    // 0x173630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173634: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x173634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x173638: 0x3e00008  jr          $ra
    ctx->pc = 0x173638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173638u;
        // 0x17363c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173640u;
label_173640:
    // 0x173640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173644: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x173644u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x173648: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x173648u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x17364c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x17364cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x173650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173654: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173654u;
    SET_GPR_U32(ctx, 31, 0x17365Cu);
    ctx->pc = 0x173658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173654u;
    // 0x173658: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173654u, 0x17365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17365Cu;
label_17365c:
    // 0x17365c: 0x244e0040  addiu       $t6, $v0, 0x40
    ctx->pc = 0x17365cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x173660: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x173660u;
    {
        const bool branch_taken_0x173660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173660u;
        // 0x173664: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173660) {
            ctx->pc = 0x17368Cu;
            goto label_17368c;
        }
    }
    ctx->pc = 0x173668u;
    // 0x173668: 0xc5c10040  lwc1        $f1, 0x40($t6)
    ctx->pc = 0x173668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17366c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17366cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173670: 0xc5c00044  lwc1        $f0, 0x44($t6)
    ctx->pc = 0x173670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173674: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x173674u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173678: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x173678u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x17367c: 0xa04f0040  sb          $t7, 0x40($v0)
    ctx->pc = 0x17367cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x173680: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x173680u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x173684: 0xe5c10040  swc1        $f1, 0x40($t6)
    ctx->pc = 0x173684u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 64), bits); }
    // 0x173688: 0xe5c00044  swc1        $f0, 0x44($t6)
    ctx->pc = 0x173688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 68), bits); }
label_17368c:
    // 0x17368c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17368cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173690: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x173690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173694: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x173694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x173698: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x173698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17369c: 0x3e00008  jr          $ra
    ctx->pc = 0x17369Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1736A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17369Cu;
        // 0x1736a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17369Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1736A4u;
    // 0x1736a4: 0x0  nop
    ctx->pc = 0x1736a4u;
    // NOP
    // 0x1736a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1736a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1736ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1736acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1736b0: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x1736b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1736b4: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1736B4u;
    SET_GPR_U32(ctx, 31, 0x1736BCu);
    ctx->pc = 0x1736B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1736B4u;
    // 0x1736b8: 0xe7ad0004  swc1        $f13, 0x4($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1736B4u, 0x1736BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1736BCu;
label_1736bc:
    // 0x1736bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1736bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1736c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1736c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1736c4: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1736c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1736c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1736C8u;
    {
        const bool branch_taken_0x1736c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1736CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736C8u;
        // 0x1736cc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1736c8) {
            ctx->pc = 0x1736DCu;
            goto label_1736dc;
        }
    }
    ctx->pc = 0x1736D0u;
    // 0x1736d0: 0xc05b8d2  jal         func_16E348
    ctx->pc = 0x1736D0u;
    SET_GPR_U32(ctx, 31, 0x1736D8u);
    ctx->pc = 0x16E348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E348u, 0x1736D0u, 0x1736D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1736D8u;
label_1736d8:
    // 0x1736d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1736d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1736dc:
    // 0x1736dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1736dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1736e0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1736e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1736e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1736E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1736E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736E4u;
        // 0x1736e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1736E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1736ECu;
    // 0x1736ec: 0x0  nop
    ctx->pc = 0x1736ecu;
    // NOP
    // 0x1736f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1736f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1736f4: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x1736f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1736f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1736f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1736fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1736fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173700: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x173704: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x173704u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x173708: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x173708u;
    SET_GPR_U32(ctx, 31, 0x173710u);
    ctx->pc = 0x17370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173708u;
    // 0x17370c: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x173708u, 0x173710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173710u;
label_173710:
    // 0x173710: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x173710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173714: 0x24500040  addiu       $s0, $v0, 0x40
    ctx->pc = 0x173714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x173718: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x173718u;
    {
        const bool branch_taken_0x173718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x17371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173718u;
        // 0x17371c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173718) {
            ctx->pc = 0x173780u;
            goto label_173780;
        }
    }
    ctx->pc = 0x173720u;
    // 0x173720: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x173720u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x173724: 0xe6150080  swc1        $f21, 0x80($s0)
    ctx->pc = 0x173724u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x173728: 0x25efb1e4  addiu       $t7, $t7, -0x4E1C
    ctx->pc = 0x173728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947300));
    // 0x17372c: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x17372cu;
    { uint32_t bits = FAST_READ32(0x37B1E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x173730: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x173730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x173734: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x173734u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x173738: 0x25efb1e8  addiu       $t7, $t7, -0x4E18
    ctx->pc = 0x173738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947304));
    // 0x17373c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x17373cu;
    { uint32_t bits = FAST_READ32(0x37B1E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173740: 0x0  nop
    ctx->pc = 0x173740u;
    // NOP
    // 0x173744: 0x0  nop
    ctx->pc = 0x173744u;
    // NOP
    // 0x173748: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x173748u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x17374c: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x17374Cu;
    SET_GPR_U32(ctx, 31, 0x173754u);
    ctx->pc = 0x173750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17374Cu;
    // 0x173750: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x17374Cu, 0x173754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173754u;
label_173754:
    // 0x173754: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x173754u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x173758: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x173758u;
    SET_GPR_U32(ctx, 31, 0x173760u);
    ctx->pc = 0x17375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173758u;
    // 0x17375c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x173758u, 0x173760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173760u;
label_173760:
    // 0x173760: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x173760u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x173764: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x173764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173768: 0xe6150024  swc1        $f21, 0x24($s0)
    ctx->pc = 0x173768u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x17376c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173770: 0xa22f0040  sb          $t7, 0x40($s1)
    ctx->pc = 0x173770u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x173774: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x173774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x173778: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x173778u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x17377c: 0xe6150010  swc1        $f21, 0x10($s0)
    ctx->pc = 0x17377cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_173780:
    // 0x173780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173784: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173784u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17378c: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x17378cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x173790: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x173790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x173794: 0x3e00008  jr          $ra
    ctx->pc = 0x173794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173794u;
        // 0x173798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17379Cu;
    // 0x17379c: 0x0  nop
    ctx->pc = 0x17379cu;
    // NOP
    // 0x1737a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1737a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1737a4: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x1737a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1737a8: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1737a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1737ac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1737acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x1737b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1737b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1737b4: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1737B4u;
    SET_GPR_U32(ctx, 31, 0x1737BCu);
    ctx->pc = 0x1737B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1737B4u;
    // 0x1737b8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1737B4u, 0x1737BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1737BCu;
label_1737bc:
    // 0x1737bc: 0x244e0040  addiu       $t6, $v0, 0x40
    ctx->pc = 0x1737bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1737c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1737C0u;
    {
        const bool branch_taken_0x1737c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1737C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737C0u;
        // 0x1737c4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1737c0) {
            ctx->pc = 0x1737ECu;
            goto label_1737ec;
        }
    }
    ctx->pc = 0x1737C8u;
    // 0x1737c8: 0xc5c10010  lwc1        $f1, 0x10($t6)
    ctx->pc = 0x1737c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1737cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1737ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1737d0: 0xc5c00024  lwc1        $f0, 0x24($t6)
    ctx->pc = 0x1737d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1737d4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1737d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1737d8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1737d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1737dc: 0xa04f0040  sb          $t7, 0x40($v0)
    ctx->pc = 0x1737dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x1737e0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1737e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1737e4: 0xe5c10010  swc1        $f1, 0x10($t6)
    ctx->pc = 0x1737e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
    // 0x1737e8: 0xe5c00024  swc1        $f0, 0x24($t6)
    ctx->pc = 0x1737e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 36), bits); }
label_1737ec:
    // 0x1737ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1737ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1737f0: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1737f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1737f4: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x1737f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1737f8: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1737f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1737fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1737FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737FCu;
        // 0x173800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1737FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173804u;
    // 0x173804: 0x0  nop
    ctx->pc = 0x173804u;
    // NOP
    // 0x173808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17380c: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x17380cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x173810: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x173810u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x173814: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x173814u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x173818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17381c: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x17381Cu;
    SET_GPR_U32(ctx, 31, 0x173824u);
    ctx->pc = 0x173820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17381Cu;
    // 0x173820: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x17381Cu, 0x173824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173824u;
label_173824:
    // 0x173824: 0x244e0040  addiu       $t6, $v0, 0x40
    ctx->pc = 0x173824u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x173828: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173828u;
    {
        const bool branch_taken_0x173828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173828u;
        // 0x17382c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173828) {
            ctx->pc = 0x173844u;
            goto label_173844;
        }
    }
    ctx->pc = 0x173830u;
    // 0x173830: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x173830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173834: 0xe5d40024  swc1        $f20, 0x24($t6)
    ctx->pc = 0x173834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 36), bits); }
    // 0x173838: 0xa04f0040  sb          $t7, 0x40($v0)
    ctx->pc = 0x173838u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x17383c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x17383cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173840: 0xe5d50010  swc1        $f21, 0x10($t6)
    ctx->pc = 0x173840u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
label_173844:
    // 0x173844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173848: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x173848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17384c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x17384cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x173850: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x173850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x173854: 0x3e00008  jr          $ra
    ctx->pc = 0x173854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173854u;
        // 0x173858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17385Cu;
    // 0x17385c: 0x0  nop
    ctx->pc = 0x17385cu;
    // NOP
    // 0x173860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173864: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x173864u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x173868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17386c: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x17386Cu;
    SET_GPR_U32(ctx, 31, 0x173874u);
    ctx->pc = 0x173870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17386Cu;
    // 0x173870: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x17386Cu, 0x173874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173874u;
label_173874:
    // 0x173874: 0x244e0040  addiu       $t6, $v0, 0x40
    ctx->pc = 0x173874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x173878: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x173878u;
    {
        const bool branch_taken_0x173878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173878u;
        // 0x17387c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173878) {
            ctx->pc = 0x173890u;
            goto label_173890;
        }
    }
    ctx->pc = 0x173880u;
    // 0x173880: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x173880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173884: 0xe5d4006c  swc1        $f20, 0x6C($t6)
    ctx->pc = 0x173884u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 108), bits); }
    // 0x173888: 0xa1cf0050  sb          $t7, 0x50($t6)
    ctx->pc = 0x173888u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 80), (uint8_t)GPR_U32(ctx, 15));
    // 0x17388c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17388cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173890:
    // 0x173890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173894: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x173894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173898: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x173898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17389c: 0x3e00008  jr          $ra
    ctx->pc = 0x17389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1738A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17389Cu;
        // 0x1738a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1738A4u;
    // 0x1738a4: 0x0  nop
    ctx->pc = 0x1738a4u;
    // NOP
    // 0x1738a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1738a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1738ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1738acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1738b0: 0xc05aed8  jal         func_16BB60
    ctx->pc = 0x1738B0u;
    SET_GPR_U32(ctx, 31, 0x1738B8u);
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x1738B0u, 0x1738B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1738B8u;
label_1738b8:
    // 0x1738b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1738b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1738bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1738BCu;
    {
        const bool branch_taken_0x1738bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1738C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738BCu;
        // 0x1738c0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1738bc) {
            ctx->pc = 0x1738D0u;
            goto label_1738d0;
        }
    }
    ctx->pc = 0x1738C4u;
    // 0x1738c4: 0xc05b98c  jal         func_16E630
    ctx->pc = 0x1738C4u;
    SET_GPR_U32(ctx, 31, 0x1738CCu);
    ctx->pc = 0x16E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E630u, 0x1738C4u, 0x1738CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1738CCu;
label_1738cc:
    // 0x1738cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1738ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1738d0:
    // 0x1738d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1738d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1738d4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1738d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1738d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1738D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1738DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738D8u;
        // 0x1738dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1738D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1738E0u;
}
