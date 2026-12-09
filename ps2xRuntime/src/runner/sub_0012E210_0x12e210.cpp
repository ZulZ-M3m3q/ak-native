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

// Function: sub_0012E210
// Address: 0x12e210 - 0x12e360
void sub_0012E210_0x12e210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E210_0x12e210");
#endif

    switch (ctx->pc) {
        case 0x12e218u: goto label_12e218;
        case 0x12e248u: goto label_12e248;
        case 0x12e258u: goto label_12e258;
        case 0x12e284u: goto label_12e284;
        case 0x12e294u: goto label_12e294;
        case 0x12e2a4u: goto label_12e2a4;
        case 0x12e2b4u: goto label_12e2b4;
        case 0x12e2c4u: goto label_12e2c4;
        case 0x12e2d4u: goto label_12e2d4;
        case 0x12e2e4u: goto label_12e2e4;
        case 0x12e2f4u: goto label_12e2f4;
        case 0x12e304u: goto label_12e304;
        case 0x12e314u: goto label_12e314;
        case 0x12e324u: goto label_12e324;
        case 0x12e334u: goto label_12e334;
        default: break;
    }

    ctx->pc = 0x12e210u;

    // 0x12e210: 0x3e00008  jr          $ra
    ctx->pc = 0x12E210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E218u;
label_12e218:
    // 0x12e218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e21c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12e21cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12e220: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12e220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12e224: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12e224u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12e228: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12e228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12e22c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12e22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12e230: 0x25d09f98  addiu       $s0, $t6, -0x6068
    ctx->pc = 0x12e230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942616));
    // 0x12e234: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12e234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12e238: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12e238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e23c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12e23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12e240: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12e240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e244: 0x25f330e0  addiu       $s3, $t7, 0x30E0
    ctx->pc = 0x12e244u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12512));
label_12e248:
    // 0x12e248: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12e248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e24c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e250: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12E250u;
    SET_GPR_U32(ctx, 31, 0x12E258u);
    ctx->pc = 0x12E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E250u;
    // 0x12e254: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12E250u, 0x12E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E258u;
label_12e258:
    // 0x12e258: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12e258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12e25c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e260: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12e260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12e264: 0x2e2e0005  sltiu       $t6, $s1, 0x5
    ctx->pc = 0x12e264u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x12e268: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12e268u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12e26c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12E26Cu;
    {
        const bool branch_taken_0x12e26c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E26Cu;
        // 0x12e270: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e26c) {
            ctx->pc = 0x12E248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e248;
        }
    }
    ctx->pc = 0x12E274u;
    // 0x12e274: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e278: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e27c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12E27Cu;
    SET_GPR_U32(ctx, 31, 0x12E284u);
    ctx->pc = 0x12E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E27Cu;
    // 0x12e280: 0x24a5e198  addiu       $a1, $a1, -0x1E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12E27Cu, 0x12E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E284u;
label_12e284:
    // 0x12e284: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e288: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e28c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12E28Cu;
    SET_GPR_U32(ctx, 31, 0x12E294u);
    ctx->pc = 0x12E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E28Cu;
    // 0x12e290: 0x24a5e1a0  addiu       $a1, $a1, -0x1E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12E28Cu, 0x12E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E294u;
label_12e294:
    // 0x12e294: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e29c: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12E29Cu;
    SET_GPR_U32(ctx, 31, 0x12E2A4u);
    ctx->pc = 0x12E2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E29Cu;
    // 0x12e2a0: 0x24a5e1a8  addiu       $a1, $a1, -0x1E58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12E29Cu, 0x12E2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2A4u;
label_12e2a4:
    // 0x12e2a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e2a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2ac: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12E2ACu;
    SET_GPR_U32(ctx, 31, 0x12E2B4u);
    ctx->pc = 0x12E2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2ACu;
    // 0x12e2b0: 0x24a5e1d8  addiu       $a1, $a1, -0x1E28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12E2ACu, 0x12E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2B4u;
label_12e2b4:
    // 0x12e2b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e2b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2bc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12E2BCu;
    SET_GPR_U32(ctx, 31, 0x12E2C4u);
    ctx->pc = 0x12E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2BCu;
    // 0x12e2c0: 0x24a5e1b0  addiu       $a1, $a1, -0x1E50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12E2BCu, 0x12E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2C4u;
label_12e2c4:
    // 0x12e2c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e2c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2cc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12E2CCu;
    SET_GPR_U32(ctx, 31, 0x12E2D4u);
    ctx->pc = 0x12E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2CCu;
    // 0x12e2d0: 0x24a5e208  addiu       $a1, $a1, -0x1DF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12E2CCu, 0x12E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2D4u;
label_12e2d4:
    // 0x12e2d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e2d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2dc: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12E2DCu;
    SET_GPR_U32(ctx, 31, 0x12E2E4u);
    ctx->pc = 0x12E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2DCu;
    // 0x12e2e0: 0x24a5e210  addiu       $a1, $a1, -0x1DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12E2DCu, 0x12E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2E4u;
label_12e2e4:
    // 0x12e2e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e2e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2ec: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12E2ECu;
    SET_GPR_U32(ctx, 31, 0x12E2F4u);
    ctx->pc = 0x12E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2ECu;
    // 0x12e2f0: 0x24a5e1b8  addiu       $a1, $a1, -0x1E48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12E2ECu, 0x12E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2F4u;
label_12e2f4:
    // 0x12e2f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e2f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2fc: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12E2FCu;
    SET_GPR_U32(ctx, 31, 0x12E304u);
    ctx->pc = 0x12E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2FCu;
    // 0x12e300: 0x24a5e1c0  addiu       $a1, $a1, -0x1E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12E2FCu, 0x12E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E304u;
label_12e304:
    // 0x12e304: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e30c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12E30Cu;
    SET_GPR_U32(ctx, 31, 0x12E314u);
    ctx->pc = 0x12E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E30Cu;
    // 0x12e310: 0x24a5e1c8  addiu       $a1, $a1, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12E30Cu, 0x12E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E314u;
label_12e314:
    // 0x12e314: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e318: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e31c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12E31Cu;
    SET_GPR_U32(ctx, 31, 0x12E324u);
    ctx->pc = 0x12E320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E31Cu;
    // 0x12e320: 0x24a5e1d0  addiu       $a1, $a1, -0x1E30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12E31Cu, 0x12E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E324u;
label_12e324:
    // 0x12e324: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e328: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e32c: 0xc05c996  jal         func_172658
    ctx->pc = 0x12E32Cu;
    SET_GPR_U32(ctx, 31, 0x12E334u);
    ctx->pc = 0x12E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E32Cu;
    // 0x12e330: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12E32Cu, 0x12E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E334u;
label_12e334:
    // 0x12e334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e338: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12e338u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e33c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e340: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12e340u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e344: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12e344u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e348: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12e348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12e34c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12e34cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e350: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12e350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e354: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12E354u;
    ctx->pc = 0x12E358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E354u;
    // 0x12e358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12E35Cu;
    // 0x12e35c: 0x0  nop
    ctx->pc = 0x12e35cu;
    // NOP
    ctx->pc = 0x12e360u;
}
