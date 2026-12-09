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

// Function: sub_00101E10
// Address: 0x101e10 - 0x101f88
void sub_00101E10_0x101e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101E10_0x101e10");
#endif

    switch (ctx->pc) {
        case 0x101e24u: goto label_101e24;
        case 0x101e38u: goto label_101e38;
        case 0x101f78u: goto label_101f78;
        default: break;
    }

    ctx->pc = 0x101e10u;

    // 0x101e10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x101e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x101e14: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x101e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x101e18: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x101e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x101e1c: 0xc040648  jal         func_101920
    ctx->pc = 0x101E1Cu;
    SET_GPR_U32(ctx, 31, 0x101E24u);
    ctx->pc = 0x101E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101E1Cu;
    // 0x101e20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x101E1Cu, 0x101E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101E24u;
label_101e24:
    // 0x101e24: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x101e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x101e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x101e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101e2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101e30: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101E30u;
    SET_GPR_U32(ctx, 31, 0x101E38u);
    ctx->pc = 0x101E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101E30u;
    // 0x101e34: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101E30u, 0x101E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101E38u;
label_101e38:
    // 0x101e38: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x101e38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101e3c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x101e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101e40: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101E40u;
    {
        const bool branch_taken_0x101e40 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x101e40) {
            ctx->pc = 0x101E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101E40u;
            // 0x101e44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101E48u;
            goto label_101e48;
        }
    }
    ctx->pc = 0x101E48u;
label_101e48:
    // 0x101e48: 0x8fad0018  lw          $t5, 0x18($sp)
    ctx->pc = 0x101e48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x101e4c: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x101e4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101e50: 0x25adf830  addiu       $t5, $t5, -0x7D0
    ctx->pc = 0x101e50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294965296));
    // 0x101e54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x101e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101e58: 0x1ac001b  divu        $zero, $t5, $t4
    ctx->pc = 0x101e58u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x101e5c: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x101e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x101e60: 0x6812  mflo        $t5
    ctx->pc = 0x101e60u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x101e64: 0x5810  mfhi        $t3
    ctx->pc = 0x101e64u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x101e68: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x101e68u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101e6c: 0x7812  mflo        $t7
    ctx->pc = 0x101e6cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x101e70: 0x4810  mfhi        $t1
    ctx->pc = 0x101e70u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x101e74: 0x1ac001b  divu        $zero, $t5, $t4
    ctx->pc = 0x101e74u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x101e78: 0x7010  mfhi        $t6
    ctx->pc = 0x101e78u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x101e7c: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x101e7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101e80: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x101e80u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101e84: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x101e84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x101e88: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x101e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x101e8c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x101e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x101e90: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x101e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101e94: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x101e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101e98: 0x5010  mfhi        $t2
    ctx->pc = 0x101e98u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x101e9c: 0x8fab000c  lw          $t3, 0xC($sp)
    ctx->pc = 0x101e9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x101ea0: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x101ea0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x101ea4: 0x1495021  addu        $t2, $t2, $t1
    ctx->pc = 0x101ea4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x101ea8: 0x16c001b  divu        $zero, $t3, $t4
    ctx->pc = 0x101ea8u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x101eac: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x101eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x101eb0: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x101eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101eb4: 0x5812  mflo        $t3
    ctx->pc = 0x101eb4u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x101eb8: 0x4810  mfhi        $t1
    ctx->pc = 0x101eb8u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x101ebc: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x101ebcu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101ec0: 0x7812  mflo        $t7
    ctx->pc = 0x101ec0u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x101ec4: 0x5010  mfhi        $t2
    ctx->pc = 0x101ec4u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x101ec8: 0x16c001b  divu        $zero, $t3, $t4
    ctx->pc = 0x101ec8u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x101ecc: 0x7010  mfhi        $t6
    ctx->pc = 0x101eccu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x101ed0: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x101ed0u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101ed4: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x101ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x101ed8: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x101ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x101edc: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x101edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x101ee0: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x101ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101ee4: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x101ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101ee8: 0x6810  mfhi        $t5
    ctx->pc = 0x101ee8u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x101eec: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x101eecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x101ef0: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x101ef0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x101ef4: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x101ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x101ef8: 0x16c001b  divu        $zero, $t3, $t4
    ctx->pc = 0x101ef8u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x101efc: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x101efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x101f00: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x101f00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101f04: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x101f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101f08: 0x5812  mflo        $t3
    ctx->pc = 0x101f08u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x101f0c: 0x5010  mfhi        $t2
    ctx->pc = 0x101f0cu;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x101f10: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x101f10u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101f14: 0x4810  mfhi        $t1
    ctx->pc = 0x101f14u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x101f18: 0x7812  mflo        $t7
    ctx->pc = 0x101f18u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x101f1c: 0x16c001b  divu        $zero, $t3, $t4
    ctx->pc = 0x101f1cu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x101f20: 0x7010  mfhi        $t6
    ctx->pc = 0x101f20u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x101f24: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x101f24u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x101f28: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x101f28u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x101f2c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x101f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x101f30: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x101f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
    // 0x101f34: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x101f34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101f38: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x101f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101f3c: 0x6810  mfhi        $t5
    ctx->pc = 0x101f3cu;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x101f40: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x101f40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101f44: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x101f44u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x101f48: 0x1a96821  addu        $t5, $t5, $t1
    ctx->pc = 0x101f48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
    // 0x101f4c: 0x16c001b  divu        $zero, $t3, $t4
    ctx->pc = 0x101f4cu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x101f50: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x101f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x101f54: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x101f54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101f58: 0x5010  mfhi        $t2
    ctx->pc = 0x101f58u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x101f5c: 0x5812  mflo        $t3
    ctx->pc = 0x101f5cu;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x101f60: 0x16c001b  divu        $zero, $t3, $t4
    ctx->pc = 0x101f60u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x101f64: 0x7810  mfhi        $t7
    ctx->pc = 0x101f64u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101f68: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x101f68u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x101f6c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x101f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x101f70: 0xc0404a8  jal         func_1012A0
    ctx->pc = 0x101F70u;
    SET_GPR_U32(ctx, 31, 0x101F78u);
    ctx->pc = 0x101F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101F70u;
    // 0x101f74: 0xafaf002c  sw          $t7, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1012A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1012A0u, 0x101F70u, 0x101F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101F78u;
label_101f78:
    // 0x101f78: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x101f78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x101f7c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x101f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x101f80: 0x3e00008  jr          $ra
    ctx->pc = 0x101F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101F80u;
        // 0x101f84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F88u;
}
