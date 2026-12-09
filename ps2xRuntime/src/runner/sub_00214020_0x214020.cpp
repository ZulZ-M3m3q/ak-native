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

// Function: sub_00214020
// Address: 0x214020 - 0x2140e0
void sub_00214020_0x214020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214020_0x214020");
#endif

    switch (ctx->pc) {
        case 0x214028u: goto label_214028;
        case 0x21405cu: goto label_21405c;
        case 0x214064u: goto label_214064;
        case 0x214080u: goto label_214080;
        case 0x214098u: goto label_214098;
        case 0x2140b0u: goto label_2140b0;
        case 0x2140b8u: goto label_2140b8;
        default: break;
    }

    ctx->pc = 0x214020u;

label_214020:
    // 0x214020: 0x808585a  j           func_216168
    ctx->pc = 0x214020u;
    ctx->pc = 0x216168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216168u, 0x214020u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x214028u;
label_214028:
    // 0x214028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21402c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x21402cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x214030: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x214030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214034: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x214034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x214038: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21403c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21403cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214040: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x214040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214044: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x214044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x214048: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x214048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21404c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21404cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x214050: 0x24846400  addiu       $a0, $a0, 0x6400
    ctx->pc = 0x214050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25600));
    // 0x214054: 0xc084fc2  jal         func_213F08
    ctx->pc = 0x214054u;
    SET_GPR_U32(ctx, 31, 0x21405Cu);
    ctx->pc = 0x214058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214054u;
    // 0x214058: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213F08u, 0x214054u, 0x21405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21405Cu;
label_21405c:
    // 0x21405c: 0xc085008  jal         func_214020
    ctx->pc = 0x21405Cu;
    SET_GPR_U32(ctx, 31, 0x214064u);
    ctx->pc = 0x214020u;
    goto label_214020;
    ctx->pc = 0x214064u;
label_214064:
    // 0x214064: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x214064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x214068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x214068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21406c: 0x8c4758c8  lw          $a3, 0x58C8($v0)
    ctx->pc = 0x21406cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3458C8u));
    // 0x214070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x214070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214074: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x214074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214078: 0xc08281c  jal         func_20A070
    ctx->pc = 0x214078u;
    SET_GPR_U32(ctx, 31, 0x214080u);
    ctx->pc = 0x21407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214078u;
    // 0x21407c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A070u, 0x214078u, 0x214080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214080u;
label_214080:
    // 0x214080: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x214080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214084: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x214084u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214088: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214088u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21408c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21408cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214090: 0x3e00008  jr          $ra
    ctx->pc = 0x214090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214090u;
        // 0x214094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214098u;
label_214098:
    // 0x214098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21409c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x21409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2140a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2140a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2140a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2140a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2140a8: 0xc084fc2  jal         func_213F08
    ctx->pc = 0x2140A8u;
    SET_GPR_U32(ctx, 31, 0x2140B0u);
    ctx->pc = 0x2140ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140A8u;
    // 0x2140ac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213F08u, 0x2140A8u, 0x2140B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140B0u;
label_2140b0:
    // 0x2140b0: 0xc085008  jal         func_214020
    ctx->pc = 0x2140B0u;
    SET_GPR_U32(ctx, 31, 0x2140B8u);
    ctx->pc = 0x2140B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140B0u;
    // 0x2140b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214020u;
    goto label_214020;
    ctx->pc = 0x2140B8u;
label_2140b8:
    // 0x2140b8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2140b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2140bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2140bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2140c0: 0x8c4658c8  lw          $a2, 0x58C8($v0)
    ctx->pc = 0x2140c0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3458C8u));
    // 0x2140c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2140c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2140c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2140c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2140cc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2140ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2140d0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2140d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2140d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2140d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2140d8: 0x8082818  j           func_20A060
    ctx->pc = 0x2140D8u;
    ctx->pc = 0x2140DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140D8u;
    // 0x2140dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A060u, 0x2140D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2140E0u;
}
