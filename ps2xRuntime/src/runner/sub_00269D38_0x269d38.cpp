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

// Function: sub_00269D38
// Address: 0x269d38 - 0x269ee8
void sub_00269D38_0x269d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269D38_0x269d38");
#endif

    switch (ctx->pc) {
        case 0x269d68u: goto label_269d68;
        case 0x269d94u: goto label_269d94;
        case 0x269da8u: goto label_269da8;
        case 0x269dc4u: goto label_269dc4;
        case 0x269dd0u: goto label_269dd0;
        case 0x269ddcu: goto label_269ddc;
        case 0x269de4u: goto label_269de4;
        case 0x269df0u: goto label_269df0;
        case 0x269e10u: goto label_269e10;
        case 0x269e34u: goto label_269e34;
        case 0x269e64u: goto label_269e64;
        case 0x269e78u: goto label_269e78;
        case 0x269e90u: goto label_269e90;
        case 0x269e9cu: goto label_269e9c;
        case 0x269eb0u: goto label_269eb0;
        case 0x269eb8u: goto label_269eb8;
        case 0x269edcu: goto label_269edc;
        case 0x269ee4u: goto label_269ee4;
        default: break;
    }

    ctx->pc = 0x269d38u;

    // 0x269d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x269d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269d44: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x269d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x269d48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269d4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x269d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d50: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x269d50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x269d54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269d58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x269d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d60: 0xc09a324  jal         func_268C90
    ctx->pc = 0x269D60u;
    SET_GPR_U32(ctx, 31, 0x269D68u);
    ctx->pc = 0x269D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D60u;
    // 0x269d64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x269D60u, 0x269D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D68u;
label_269d68:
    // 0x269d68: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x269d68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269d6c: 0x2612000c  addiu       $s2, $s0, 0xC
    ctx->pc = 0x269d6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x269d70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x269d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d74: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x269d74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x269d78: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x269d7c: 0x8e2d0020  lw          $t5, 0x20($s1)
    ctx->pc = 0x269d7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x269d80: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x269d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x269d84: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x269d84u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x269d88: 0x8e2e0024  lw          $t6, 0x24($s1)
    ctx->pc = 0x269d88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x269d8c: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x269D8Cu;
    SET_GPR_U32(ctx, 31, 0x269D94u);
    ctx->pc = 0x269D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D8Cu;
    // 0x269d90: 0xae0e0008  sw          $t6, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x269D8Cu, 0x269D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D94u;
label_269d94:
    // 0x269d94: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269d98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x269d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d9c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269da0: 0xc098d50  jal         func_263540
    ctx->pc = 0x269DA0u;
    SET_GPR_U32(ctx, 31, 0x269DA8u);
    ctx->pc = 0x269DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269DA0u;
    // 0x269da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269DA0u, 0x269DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269DA8u;
label_269da8:
    // 0x269da8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269da8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269dac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269dacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269db0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269db0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269db4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x269db4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269db8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x269DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DBCu;
        // 0x269dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269DC4u;
label_269dc4:
    // 0x269dc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269dc8: 0xc098682  jal         func_261A08
    ctx->pc = 0x269DC8u;
    SET_GPR_U32(ctx, 31, 0x269DD0u);
    ctx->pc = 0x269DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269DC8u;
    // 0x269dcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269DC8u, 0x269DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269DD0u;
label_269dd0:
    // 0x269dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269dd4: 0xc09a384  jal         func_268E10
    ctx->pc = 0x269DD4u;
    SET_GPR_U32(ctx, 31, 0x269DDCu);
    ctx->pc = 0x269DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269DD4u;
    // 0x269dd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x269DD4u, 0x269DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269DDCu;
label_269ddc:
    // 0x269ddc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269DDCu;
    {
        const bool branch_taken_0x269ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269ddc) {
            ctx->pc = 0x269DE8u;
            goto label_269de8;
        }
    }
    ctx->pc = 0x269DE4u;
label_269de4:
    // 0x269de4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_269de8:
    // 0x269de8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269DE8u;
    SET_GPR_U32(ctx, 31, 0x269DF0u);
    ctx->pc = 0x269DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269DE8u;
    // 0x269dec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269DE8u, 0x269DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269DF0u;
label_269df0:
    // 0x269df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x269df4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269df8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269e04: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x269e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x269e08: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x269E08u;
    SET_GPR_U32(ctx, 31, 0x269E10u);
    ctx->pc = 0x269E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E08u;
    // 0x269e0c: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x269E08u, 0x269E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E10u;
label_269e10:
    // 0x269e10: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269e10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269e14: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269e18: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269e1c: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x269e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x269e20: 0xae0f0098  sw          $t7, 0x98($s0)
    ctx->pc = 0x269e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 15));
    // 0x269e24: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x269e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x269e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e2c: 0xc09a324  jal         func_268C90
    ctx->pc = 0x269E2Cu;
    SET_GPR_U32(ctx, 31, 0x269E34u);
    ctx->pc = 0x269E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E2Cu;
    // 0x269e30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x269E2Cu, 0x269E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E34u;
label_269e34:
    // 0x269e34: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x269e34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x269e38: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x269e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x269e3c: 0x25cea3cc  addiu       $t6, $t6, -0x5C34
    ctx->pc = 0x269e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943692));
    // 0x269e40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e44: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x269e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x269e48: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x269e48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x269e4c: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x269e4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x269e50: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269e50u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A3C0u));
    // 0x269e54: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x269e54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x269e58: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x269e58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x269e5c: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x269E5Cu;
    SET_GPR_U32(ctx, 31, 0x269E64u);
    ctx->pc = 0x269E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E5Cu;
    // 0x269e60: 0xae0c0008  sw          $t4, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x269E5Cu, 0x269E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E64u;
label_269e64:
    // 0x269e64: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269e68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x269e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e6c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269e70: 0xc098d50  jal         func_263540
    ctx->pc = 0x269E70u;
    SET_GPR_U32(ctx, 31, 0x269E78u);
    ctx->pc = 0x269E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E70u;
    // 0x269e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269E70u, 0x269E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E78u;
label_269e78:
    // 0x269e78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269e78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269e7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269e7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269e80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269e80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269e84: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x269e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269e88: 0x3e00008  jr          $ra
    ctx->pc = 0x269E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269E88u;
        // 0x269e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269E90u;
label_269e90:
    // 0x269e90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e94: 0xc098682  jal         func_261A08
    ctx->pc = 0x269E94u;
    SET_GPR_U32(ctx, 31, 0x269E9Cu);
    ctx->pc = 0x269E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E94u;
    // 0x269e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269E94u, 0x269E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E9Cu;
label_269e9c:
    // 0x269e9c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ea4: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x269ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x269ea8: 0xc09a384  jal         func_268E10
    ctx->pc = 0x269EA8u;
    SET_GPR_U32(ctx, 31, 0x269EB0u);
    ctx->pc = 0x269EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EA8u;
    // 0x269eac: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x269EA8u, 0x269EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EB0u;
label_269eb0:
    // 0x269eb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269EB0u;
    {
        const bool branch_taken_0x269eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269EB0u;
        // 0x269eb4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269eb0) {
            ctx->pc = 0x269EC0u;
            goto label_269ec0;
        }
    }
    ctx->pc = 0x269EB8u;
label_269eb8:
    // 0x269eb8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269eb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ebc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_269ec0:
    // 0x269ec0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269ec4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269ec8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x269ecc: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269ed0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x269ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x269ed4: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269ED4u;
    SET_GPR_U32(ctx, 31, 0x269EDCu);
    ctx->pc = 0x269ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269ED4u;
    // 0x269ed8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269ED4u, 0x269EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EDCu;
label_269edc:
    // 0x269edc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269EDCu;
    SET_GPR_U32(ctx, 31, 0x269EE4u);
    ctx->pc = 0x269EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269EDCu;
    // 0x269ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269EDCu, 0x269EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269EE4u;
label_269ee4:
    // 0x269ee4: 0x0  nop
    ctx->pc = 0x269ee4u;
    // NOP
    ctx->pc = 0x269ee8u;
}
