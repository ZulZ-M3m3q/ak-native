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

// Function: sub_00131920
// Address: 0x131920 - 0x1319a0
void sub_00131920_0x131920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131920_0x131920");
#endif

    switch (ctx->pc) {
        case 0x131944u: goto label_131944;
        case 0x131958u: goto label_131958;
        case 0x131964u: goto label_131964;
        case 0x131978u: goto label_131978;
        case 0x131984u: goto label_131984;
        default: break;
    }

    ctx->pc = 0x131920u;

    // 0x131920: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x131920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x131924: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x131924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x131928: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x131928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x13192c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13192cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131930: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x131930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x131934: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x131934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131938: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x131938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13193c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x13193Cu;
    SET_GPR_U32(ctx, 31, 0x131944u);
    ctx->pc = 0x131940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13193Cu;
    // 0x131940: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13193Cu, 0x131944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131944u;
label_131944:
    // 0x131944: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x131944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x131948: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x131948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13194c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131950: 0xc08040e  jal         func_201038
    ctx->pc = 0x131950u;
    SET_GPR_U32(ctx, 31, 0x131958u);
    ctx->pc = 0x131954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131950u;
    // 0x131954: 0x24a5c750  addiu       $a1, $a1, -0x38B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x131950u, 0x131958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131958u;
label_131958:
    // 0x131958: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13195c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x13195Cu;
    SET_GPR_U32(ctx, 31, 0x131964u);
    ctx->pc = 0x131960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13195Cu;
    // 0x131960: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13195Cu, 0x131964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131964u;
label_131964:
    // 0x131964: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x131964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x131968: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x131968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13196c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13196cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131970: 0xc08040e  jal         func_201038
    ctx->pc = 0x131970u;
    SET_GPR_U32(ctx, 31, 0x131978u);
    ctx->pc = 0x131974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131970u;
    // 0x131974: 0x24a5a4b8  addiu       $a1, $a1, -0x5B48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x131970u, 0x131978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131978u;
label_131978:
    // 0x131978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13197c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x13197Cu;
    SET_GPR_U32(ctx, 31, 0x131984u);
    ctx->pc = 0x131980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13197Cu;
    // 0x131980: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x13197Cu, 0x131984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131984u;
label_131984:
    // 0x131984: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x131984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131988: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x131988u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13198c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x13198cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x131990: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x131990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x131994: 0x3e00008  jr          $ra
    ctx->pc = 0x131994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131994u;
        // 0x131998: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13199Cu;
    // 0x13199c: 0x0  nop
    ctx->pc = 0x13199cu;
    // NOP
    ctx->pc = 0x1319a0u;
}
