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

// Function: sub_001C11C0
// Address: 0x1c11c0 - 0x1c1268
void sub_001C11C0_0x1c11c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C11C0_0x1c11c0");
#endif

    switch (ctx->pc) {
        case 0x1c11ecu: goto label_1c11ec;
        case 0x1c1204u: goto label_1c1204;
        case 0x1c121cu: goto label_1c121c;
        case 0x1c1234u: goto label_1c1234;
        case 0x1c124cu: goto label_1c124c;
        default: break;
    }

    ctx->pc = 0x1c11c0u;

    // 0x1c11c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c11c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c11c4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c11c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c11c8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c11c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c11cc: 0x25ed3c40  addiu       $t5, $t7, 0x3C40
    ctx->pc = 0x1c11ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1c11d0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c11d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c11d4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c11d4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c11d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c11dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c11e0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c11e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c11e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c11e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11e8: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1c11e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_1c11ec:
    // 0x1c11ec: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1c11ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1c11f0: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C11F0u;
    {
        const bool branch_taken_0x1c11f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C11F0u;
        // 0x1c11f4: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c11f0) {
            ctx->pc = 0x1C124Cu;
            goto label_1c124c;
        }
    }
    ctx->pc = 0x1C11F8u;
    // 0x1c11f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c11f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c11fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c11fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1200: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1c1200u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_1c1204:
    // 0x1c1204: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c1204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c1208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c120c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c120cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1210: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1214: 0xc070adc  jal         func_1C2B70
    ctx->pc = 0x1C1214u;
    SET_GPR_U32(ctx, 31, 0x1C121Cu);
    ctx->pc = 0x1C1218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1214u;
    // 0x1c1218: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B70u, 0x1C1214u, 0x1C121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C121Cu;
label_1c121c:
    // 0x1c121c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1c121cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1220: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1228: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c1228u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c122c: 0xc070de8  jal         func_1C37A0
    ctx->pc = 0x1C122Cu;
    SET_GPR_U32(ctx, 31, 0x1C1234u);
    ctx->pc = 0x1C1230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C122Cu;
    // 0x1c1230: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C37A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C37A0u, 0x1C122Cu, 0x1C1234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1234u;
label_1c1234:
    // 0x1c1234: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c1234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1238: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c1238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c123c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c123cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1240: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c1240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c1244: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1244u;
        // 0x1c1248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C124Cu;
label_1c124c:
    // 0x1c124c: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x1c124cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x1c1250: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1c1250u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c1254: 0x15e0ffe5  bnez        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1C1254u;
    {
        const bool branch_taken_0x1c1254 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1254u;
        // 0x1c1258: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1254) {
            ctx->pc = 0x1C11ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c11ec;
        }
    }
    ctx->pc = 0x1C125Cu;
    // 0x1c125c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C125Cu;
    {
        const bool branch_taken_0x1c125c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C125Cu;
        // 0x1c1260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c125c) {
            ctx->pc = 0x1C1204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1204;
        }
    }
    ctx->pc = 0x1C1264u;
    // 0x1c1264: 0x0  nop
    ctx->pc = 0x1c1264u;
    // NOP
    ctx->pc = 0x1c1268u;
}
