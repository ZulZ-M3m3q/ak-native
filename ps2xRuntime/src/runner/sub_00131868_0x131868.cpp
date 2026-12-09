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

// Function: sub_00131868
// Address: 0x131868 - 0x131920
void sub_00131868_0x131868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131868_0x131868");
#endif

    switch (ctx->pc) {
        case 0x131894u: goto label_131894;
        case 0x1318a8u: goto label_1318a8;
        case 0x1318b4u: goto label_1318b4;
        case 0x1318c8u: goto label_1318c8;
        case 0x1318d4u: goto label_1318d4;
        case 0x1318e0u: goto label_1318e0;
        case 0x1318f4u: goto label_1318f4;
        case 0x131900u: goto label_131900;
        default: break;
    }

    ctx->pc = 0x131868u;

    // 0x131868: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x131868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13186c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x13186cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x131870: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x131870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x131874: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131878: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x131878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x13187c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x13187cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x131880: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x131880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131884: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x131884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131888: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x131888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13188c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x13188Cu;
    SET_GPR_U32(ctx, 31, 0x131894u);
    ctx->pc = 0x131890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13188Cu;
    // 0x131890: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13188Cu, 0x131894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131894u;
label_131894:
    // 0x131894: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x131894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x131898: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x131898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13189c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13189cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318a0: 0xc08040e  jal         func_201038
    ctx->pc = 0x1318A0u;
    SET_GPR_U32(ctx, 31, 0x1318A8u);
    ctx->pc = 0x1318A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318A0u;
    // 0x1318a4: 0x24a5a4a8  addiu       $a1, $a1, -0x5B58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1318A0u, 0x1318A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318A8u;
label_1318a8:
    // 0x1318a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1318a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318ac: 0xc04db12  jal         func_136C48
    ctx->pc = 0x1318ACu;
    SET_GPR_U32(ctx, 31, 0x1318B4u);
    ctx->pc = 0x1318B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318ACu;
    // 0x1318b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1318ACu, 0x1318B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318B4u;
label_1318b4:
    // 0x1318b4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1318b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1318b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1318b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1318bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318c0: 0xc08040e  jal         func_201038
    ctx->pc = 0x1318C0u;
    SET_GPR_U32(ctx, 31, 0x1318C8u);
    ctx->pc = 0x1318C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318C0u;
    // 0x1318c4: 0x24a5a4b0  addiu       $a1, $a1, -0x5B50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1318C0u, 0x1318C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318C8u;
label_1318c8:
    // 0x1318c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1318c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318cc: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1318CCu;
    SET_GPR_U32(ctx, 31, 0x1318D4u);
    ctx->pc = 0x1318D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318CCu;
    // 0x1318d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1318CCu, 0x1318D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318D4u;
label_1318d4:
    // 0x1318d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1318d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318d8: 0xc04db12  jal         func_136C48
    ctx->pc = 0x1318D8u;
    SET_GPR_U32(ctx, 31, 0x1318E0u);
    ctx->pc = 0x1318DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318D8u;
    // 0x1318dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1318D8u, 0x1318E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318E0u;
label_1318e0:
    // 0x1318e0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1318e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1318e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1318e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1318e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318ec: 0xc08040e  jal         func_201038
    ctx->pc = 0x1318ECu;
    SET_GPR_U32(ctx, 31, 0x1318F4u);
    ctx->pc = 0x1318F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318ECu;
    // 0x1318f0: 0x24a5a4b8  addiu       $a1, $a1, -0x5B48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1318ECu, 0x1318F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318F4u;
label_1318f4:
    // 0x1318f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1318f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1318f8: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1318F8u;
    SET_GPR_U32(ctx, 31, 0x131900u);
    ctx->pc = 0x1318FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1318F8u;
    // 0x1318fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1318F8u, 0x131900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131900u;
label_131900:
    // 0x131900: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x131900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131904: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x131904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131908: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x131908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13190c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x13190cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x131910: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x131910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x131914: 0x3e00008  jr          $ra
    ctx->pc = 0x131914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131914u;
        // 0x131918: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13191Cu;
    // 0x13191c: 0x0  nop
    ctx->pc = 0x13191cu;
    // NOP
    ctx->pc = 0x131920u;
}
