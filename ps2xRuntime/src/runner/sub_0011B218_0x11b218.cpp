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

// Function: sub_0011B218
// Address: 0x11b218 - 0x11b2a0
void sub_0011B218_0x11b218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B218_0x11b218");
#endif

    switch (ctx->pc) {
        case 0x11b28cu: goto label_11b28c;
        default: break;
    }

    ctx->pc = 0x11b218u;

    // 0x11b218: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11b218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b21c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11b21cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11b220: 0xaf7018  mult        $t6, $a1, $t7
    ctx->pc = 0x11b220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11b224: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11b224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11b228: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11b228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11b22c: 0x1c48021  addu        $s0, $t6, $a0
    ctx->pc = 0x11b22cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x11b230: 0x8e0f0338  lw          $t7, 0x338($s0)
    ctx->pc = 0x11b230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x11b234: 0x31ee4000  andi        $t6, $t7, 0x4000
    ctx->pc = 0x11b234u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x11b238: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11b238u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11b23c: 0x55e00015  bnel        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x11B23Cu;
    {
        const bool branch_taken_0x11b23c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b23c) {
            ctx->pc = 0x11B240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B23Cu;
            // 0x11b240: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B294u;
            goto label_11b294;
        }
    }
    ctx->pc = 0x11B244u;
    // 0x11b244: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B244u;
    {
        const bool branch_taken_0x11b244 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B244u;
        // 0x11b248: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b244) {
            ctx->pc = 0x11B258u;
            goto label_11b258;
        }
    }
    ctx->pc = 0x11B24Cu;
    // 0x11b24c: 0x8e0e0238  lw          $t6, 0x238($s0)
    ctx->pc = 0x11b24cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x11b250: 0x51cf0010  beql        $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x11B250u;
    {
        const bool branch_taken_0x11b250 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x11b250) {
            ctx->pc = 0x11B254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B250u;
            // 0x11b254: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B294u;
            goto label_11b294;
        }
    }
    ctx->pc = 0x11B258u;
label_11b258:
    // 0x11b258: 0x920f056c  lbu         $t7, 0x56C($s0)
    ctx->pc = 0x11b258u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1388)));
    // 0x11b25c: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x11B25Cu;
    {
        const bool branch_taken_0x11b25c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b25c) {
            ctx->pc = 0x11B260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B25Cu;
            // 0x11b260: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B294u;
            goto label_11b294;
        }
    }
    ctx->pc = 0x11B264u;
    // 0x11b264: 0x920f0368  lbu         $t7, 0x368($s0)
    ctx->pc = 0x11b264u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 872)));
    // 0x11b268: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B268u;
    {
        const bool branch_taken_0x11b268 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b268) {
            ctx->pc = 0x11B284u;
            goto label_11b284;
        }
    }
    ctx->pc = 0x11B270u;
    // 0x11b270: 0x8e0f04c8  lw          $t7, 0x4C8($s0)
    ctx->pc = 0x11b270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1224)));
    // 0x11b274: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11b274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11b278: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x11b278u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x11b27c: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B27Cu;
    {
        const bool branch_taken_0x11b27c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b27c) {
            ctx->pc = 0x11B280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B27Cu;
            // 0x11b280: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B294u;
            goto label_11b294;
        }
    }
    ctx->pc = 0x11B284u;
label_11b284:
    // 0x11b284: 0xc0457ea  jal         func_115FA8
    ctx->pc = 0x11B284u;
    SET_GPR_U32(ctx, 31, 0x11B28Cu);
    ctx->pc = 0x115FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115FA8u, 0x11B284u, 0x11B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B28Cu;
label_11b28c:
    // 0x11b28c: 0xae02030c  sw          $v0, 0x30C($s0)
    ctx->pc = 0x11b28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 2));
    // 0x11b290: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b290u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11b294:
    // 0x11b294: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11b294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b298: 0x3e00008  jr          $ra
    ctx->pc = 0x11B298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B298u;
        // 0x11b29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B2A0u;
}
