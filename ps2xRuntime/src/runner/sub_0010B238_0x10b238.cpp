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

// Function: sub_0010B238
// Address: 0x10b238 - 0x10b2b0
void sub_0010B238_0x10b238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B238_0x10b238");
#endif

    switch (ctx->pc) {
        case 0x10b258u: goto label_10b258;
        case 0x10b268u: goto label_10b268;
        case 0x10b274u: goto label_10b274;
        case 0x10b280u: goto label_10b280;
        case 0x10b2a0u: goto label_10b2a0;
        default: break;
    }

    ctx->pc = 0x10b238u;

    // 0x10b238: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b23c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b240: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b244: 0x24a59e18  addiu       $a1, $a1, -0x61E8
    ctx->pc = 0x10b244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942232));
    // 0x10b248: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x10b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x10b24c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b250: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B250u;
    SET_GPR_U32(ctx, 31, 0x10B258u);
    ctx->pc = 0x10B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B250u;
    // 0x10b254: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B250u, 0x10B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B258u;
label_10b258:
    // 0x10b258: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b25c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b260: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B260u;
    SET_GPR_U32(ctx, 31, 0x10B268u);
    ctx->pc = 0x10B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B260u;
    // 0x10b264: 0x24a59e10  addiu       $a1, $a1, -0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B260u, 0x10B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B268u;
label_10b268:
    // 0x10b268: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b26c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B26Cu;
    SET_GPR_U32(ctx, 31, 0x10B274u);
    ctx->pc = 0x10B270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B26Cu;
    // 0x10b270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B26Cu, 0x10B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B274u;
label_10b274:
    // 0x10b274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b278: 0xc04298a  jal         func_10A628
    ctx->pc = 0x10B278u;
    SET_GPR_U32(ctx, 31, 0x10B280u);
    ctx->pc = 0x10B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B278u;
    // 0x10b27c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A628u, 0x10B278u, 0x10B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B280u;
label_10b280:
    // 0x10b280: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b284: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b288: 0x248444b0  addiu       $a0, $a0, 0x44B0
    ctx->pc = 0x10b288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17584));
    // 0x10b28c: 0x24a54300  addiu       $a1, $a1, 0x4300
    ctx->pc = 0x10b28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17152));
    // 0x10b290: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B290u;
    {
        const bool branch_taken_0x10b290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B290u;
        // 0x10b294: 0x24060245  addiu       $a2, $zero, 0x245 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b290) {
            ctx->pc = 0x10B2A0u;
            goto label_10b2a0;
        }
    }
    ctx->pc = 0x10B298u;
    // 0x10b298: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B298u;
    SET_GPR_U32(ctx, 31, 0x10B2A0u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B298u, 0x10B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2A0u;
label_10b2a0:
    // 0x10b2a0: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b2a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b2a4: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x10b2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x10B2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2A8u;
        // 0x10b2ac: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B2B0u;
}
