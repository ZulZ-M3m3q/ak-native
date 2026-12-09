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

// Function: sub_001B21E0
// Address: 0x1b21e0 - 0x1b22d8
void sub_001B21E0_0x1b21e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B21E0_0x1b21e0");
#endif

    switch (ctx->pc) {
        case 0x1b2228u: goto label_1b2228;
        case 0x1b222cu: goto label_1b222c;
        case 0x1b2244u: goto label_1b2244;
        case 0x1b2274u: goto label_1b2274;
        case 0x1b228cu: goto label_1b228c;
        case 0x1b2294u: goto label_1b2294;
        case 0x1b229cu: goto label_1b229c;
        case 0x1b22a4u: goto label_1b22a4;
        case 0x1b22d0u: goto label_1b22d0;
        default: break;
    }

    ctx->pc = 0x1b21e0u;

    // 0x1b21e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b21e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b21e4: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b21e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b21e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b21e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b21ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b21ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b21f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b21f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b21f4: 0xf8180  sll         $s0, $t7, 6
    ctx->pc = 0x1b21f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1b21f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b21f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b21fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b21fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2200: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b2200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b2204: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b2204u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2208: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2208u;
    {
        const bool branch_taken_0x1b2208 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2208u;
        // 0x1b220c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2208) {
            ctx->pc = 0x1B2220u;
            goto label_1b2220;
        }
    }
    ctx->pc = 0x1B2210u;
    // 0x1b2210: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1b2210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b2214: 0x308f03ff  andi        $t7, $a0, 0x3FF
    ctx->pc = 0x1b2214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1b2218: 0x11ee000a  beq         $t7, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1B2218u;
    {
        const bool branch_taken_0x1b2218 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2218u;
        // 0x1b221c: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2218) {
            ctx->pc = 0x1B2244u;
            goto label_1b2244;
        }
    }
    ctx->pc = 0x1B2220u;
label_1b2220:
    // 0x1b2220: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b2220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b2224: 0x34428002  ori         $v0, $v0, 0x8002
    ctx->pc = 0x1b2224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
label_1b2228:
    // 0x1b2228: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2228u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b222c:
    // 0x1b222c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b222cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2230: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b2230u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2234: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b2234u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b2238: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b2238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b223c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B223Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B223Cu;
        // 0x1b2240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B223Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2244u;
label_1b2244:
    // 0x1b2244: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b2244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b2248: 0x25ef5560  addiu       $t7, $t7, 0x5560
    ctx->pc = 0x1b2248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b224c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1b224cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1b2250: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x1b2250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x1b2254: 0x51c4fff5  beql        $t6, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B2254u;
    {
        const bool branch_taken_0x1b2254 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b2254) {
            ctx->pc = 0x1B2258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2254u;
            // 0x1b2258: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B222Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b222c;
        }
    }
    ctx->pc = 0x1B225Cu;
    // 0x1b225c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x1b225cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b2260: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x1b2260u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x1b2264: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2264u;
    {
        const bool branch_taken_0x1b2264 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2264) {
            ctx->pc = 0x1B2278u;
            goto label_1b2278;
        }
    }
    ctx->pc = 0x1B226Cu;
    // 0x1b226c: 0xc06c5fc  jal         func_1B17F0
    ctx->pc = 0x1B226Cu;
    SET_GPR_U32(ctx, 31, 0x1B2274u);
    ctx->pc = 0x1B2270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B226Cu;
    // 0x1b2270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B17F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B17F0u, 0x1B226Cu, 0x1B2274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2274u;
label_1b2274:
    // 0x1b2274: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x1b2274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b2278:
    // 0x1b2278: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B2278u;
    {
        const bool branch_taken_0x1b2278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2278u;
        // 0x1b227c: 0xae110028  sw          $s1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2278) {
            ctx->pc = 0x1B22A4u;
            goto label_1b22a4;
        }
    }
    ctx->pc = 0x1B2280u;
    // 0x1b2280: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1b2280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b2284: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1b2284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1b2288: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1b2288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_1b228c:
    // 0x1b228c: 0xc06c6a8  jal         func_1B1AA0
    ctx->pc = 0x1B228Cu;
    SET_GPR_U32(ctx, 31, 0x1B2294u);
    ctx->pc = 0x1B1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AA0u, 0x1B228Cu, 0x1B2294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2294u;
label_1b2294:
    // 0x1b2294: 0xc06c592  jal         func_1B1648
    ctx->pc = 0x1B2294u;
    SET_GPR_U32(ctx, 31, 0x1B229Cu);
    ctx->pc = 0x1B2298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2294u;
    // 0x1b2298: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1648u, 0x1B2294u, 0x1B229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B229Cu;
label_1b229c:
    // 0x1b229c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1B229Cu;
    {
        const bool branch_taken_0x1b229c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B229Cu;
        // 0x1b22a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b229c) {
            ctx->pc = 0x1B2228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2228;
        }
    }
    ctx->pc = 0x1B22A4u;
label_1b22a4:
    // 0x1b22a4: 0x35cf0002  ori         $t7, $t6, 0x2
    ctx->pc = 0x1b22a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
    // 0x1b22a8: 0xfe120020  sd          $s2, 0x20($s0)
    ctx->pc = 0x1b22a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 18));
    // 0x1b22ac: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1b22acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x1b22b0: 0xae1c002c  sw          $gp, 0x2C($s0)
    ctx->pc = 0x1b22b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 28));
    // 0x1b22b4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b22b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b22b8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b22b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b22bc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b22bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1b22c0: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B22C0u;
    {
        const bool branch_taken_0x1b22c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22C0u;
        // 0x1b22c4: 0xae130030  sw          $s3, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b22c0) {
            ctx->pc = 0x1B228Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b228c;
        }
    }
    ctx->pc = 0x1B22C8u;
    // 0x1b22c8: 0xc06c5dc  jal         func_1B1770
    ctx->pc = 0x1B22C8u;
    SET_GPR_U32(ctx, 31, 0x1B22D0u);
    ctx->pc = 0x1B22CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B22C8u;
    // 0x1b22cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1770u, 0x1B22C8u, 0x1B22D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B22D0u;
label_1b22d0:
    // 0x1b22d0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B22D0u;
    {
        const bool branch_taken_0x1b22d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b22d0) {
            ctx->pc = 0x1B228Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b228c;
        }
    }
    ctx->pc = 0x1B22D8u;
}
