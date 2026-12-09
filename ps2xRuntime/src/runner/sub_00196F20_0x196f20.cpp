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

// Function: sub_00196F20
// Address: 0x196f20 - 0x197140
void sub_00196F20_0x196f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196F20_0x196f20");
#endif

    switch (ctx->pc) {
        case 0x196ffcu: goto label_196ffc;
        case 0x197004u: goto label_197004;
        case 0x197014u: goto label_197014;
        case 0x19703cu: goto label_19703c;
        case 0x197070u: goto label_197070;
        case 0x19707cu: goto label_19707c;
        case 0x1970bcu: goto label_1970bc;
        case 0x1970c4u: goto label_1970c4;
        case 0x1970d4u: goto label_1970d4;
        case 0x1970dcu: goto label_1970dc;
        case 0x1970e8u: goto label_1970e8;
        default: break;
    }

    ctx->pc = 0x196f20u;

    // 0x196f20: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x196f20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x196f24: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x196f24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x196f28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x196f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x196f2c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x196f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x196f30: 0x25ef8b28  addiu       $t7, $t7, -0x74D8
    ctx->pc = 0x196f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937384));
    // 0x196f34: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x196f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x196f38: 0x25ee00b8  addiu       $t6, $t7, 0xB8
    ctx->pc = 0x196f38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 184));
    // 0x196f3c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x196f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x196f40: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x196f40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x196f44: 0x24960040  addiu       $s6, $a0, 0x40
    ctx->pc = 0x196f44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x196f48: 0x248f0058  addiu       $t7, $a0, 0x58
    ctx->pc = 0x196f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    // 0x196f4c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x196f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x196f50: 0xaec00004  sw          $zero, 0x4($s6)
    ctx->pc = 0x196f50u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 0));
    // 0x196f54: 0x248d00c4  addiu       $t5, $a0, 0xC4
    ctx->pc = 0x196f54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 196));
    // 0x196f58: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x196f58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x196f5c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x196f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f60: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x196f60u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
    // 0x196f64: 0x248900c8  addiu       $t1, $a0, 0xC8
    ctx->pc = 0x196f64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    // 0x196f68: 0xaec00010  sw          $zero, 0x10($s6)
    ctx->pc = 0x196f68u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 0));
    // 0x196f6c: 0x248800d8  addiu       $t0, $a0, 0xD8
    ctx->pc = 0x196f6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x196f70: 0xaec00014  sw          $zero, 0x14($s6)
    ctx->pc = 0x196f70u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 0));
    // 0x196f74: 0x248a00dc  addiu       $t2, $a0, 0xDC
    ctx->pc = 0x196f74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 220));
    // 0x196f78: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x196f78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x196f7c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x196f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x196f80: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x196f80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x196f84: 0x25ce8c68  addiu       $t6, $t6, -0x7398
    ctx->pc = 0x196f84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937704));
    // 0x196f88: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x196f88u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x196f8c: 0x248b00ec  addiu       $t3, $a0, 0xEC
    ctx->pc = 0x196f8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
    // 0x196f90: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x196f90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x196f94: 0x248c00f0  addiu       $t4, $a0, 0xF0
    ctx->pc = 0x196f94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x196f98: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x196f98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x196f9c: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x196f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x196fa0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x196fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x196fa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x196fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x196fa8: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x196fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
    // 0x196fac: 0xae800058  sw          $zero, 0x58($s4)
    ctx->pc = 0x196facu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 0));
    // 0x196fb0: 0xae8f00c0  sw          $t7, 0xC0($s4)
    ctx->pc = 0x196fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 192), GPR_U32(ctx, 15));
    // 0x196fb4: 0x24840110  addiu       $a0, $a0, 0x110
    ctx->pc = 0x196fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x196fb8: 0xae8e00ec  sw          $t6, 0xEC($s4)
    ctx->pc = 0x196fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 236), GPR_U32(ctx, 14));
    // 0x196fbc: 0xada90008  sw          $t1, 0x8($t5)
    ctx->pc = 0x196fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
    // 0x196fc0: 0xada90004  sw          $t1, 0x4($t5)
    ctx->pc = 0x196fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 9));
    // 0x196fc4: 0xad0a0008  sw          $t2, 0x8($t0)
    ctx->pc = 0x196fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 10));
    // 0x196fc8: 0xae8e00c4  sw          $t6, 0xC4($s4)
    ctx->pc = 0x196fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 196), GPR_U32(ctx, 14));
    // 0x196fcc: 0xad0a0004  sw          $t2, 0x4($t0)
    ctx->pc = 0x196fccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 10));
    // 0x196fd0: 0xad6c0008  sw          $t4, 0x8($t3)
    ctx->pc = 0x196fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 12));
    // 0x196fd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x196fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x196fd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x196fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x196fdc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x196fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x196fe0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x196fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x196fe4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x196fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x196fe8: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x196fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x196fec: 0xae8e00d8  sw          $t6, 0xD8($s4)
    ctx->pc = 0x196fecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 216), GPR_U32(ctx, 14));
    // 0x196ff0: 0xad6c0004  sw          $t4, 0x4($t3)
    ctx->pc = 0x196ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 12));
    // 0x196ff4: 0xc092c06  jal         func_24B018
    ctx->pc = 0x196FF4u;
    SET_GPR_U32(ctx, 31, 0x196FFCu);
    ctx->pc = 0x196FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196FF4u;
    // 0x196ff8: 0xada0003c  sw          $zero, 0x3C($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B018u, 0x196FF4u, 0x196FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196FFCu;
label_196ffc:
    // 0x196ffc: 0xc092c06  jal         func_24B018
    ctx->pc = 0x196FFCu;
    SET_GPR_U32(ctx, 31, 0x197004u);
    ctx->pc = 0x197000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196FFCu;
    // 0x197000: 0x2684015c  addiu       $a0, $s4, 0x15C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B018u, 0x196FFCu, 0x197004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197004u;
label_197004:
    // 0x197004: 0x268401cc  addiu       $a0, $s4, 0x1CC
    ctx->pc = 0x197004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 460));
    // 0x197008: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x197008u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19700c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19700cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197010: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x197010u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_197014:
    // 0x197014: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x197014u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x197018: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x197018u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19701c: 0x0  nop
    ctx->pc = 0x19701cu;
    // NOP
    // 0x197020: 0x0  nop
    ctx->pc = 0x197020u;
    // NOP
    // 0x197024: 0x0  nop
    ctx->pc = 0x197024u;
    // NOP
    // 0x197028: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x197028u;
    {
        const bool branch_taken_0x197028 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x19702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197028u;
        // 0x19702c: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197028) {
            ctx->pc = 0x197014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197014;
        }
    }
    ctx->pc = 0x197030u;
    // 0x197030: 0x24840800  addiu       $a0, $a0, 0x800
    ctx->pc = 0x197030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
    // 0x197034: 0xc092c78  jal         func_24B1E0
    ctx->pc = 0x197034u;
    SET_GPR_U32(ctx, 31, 0x19703Cu);
    ctx->pc = 0x197038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197034u;
    // 0x197038: 0x26950a40  addiu       $s5, $s4, 0xA40 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 2624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B1E0u, 0x197034u, 0x19703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19703Cu;
label_19703c:
    // 0x19703c: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x19703cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x197040: 0x268e0d00  addiu       $t6, $s4, 0xD00
    ctx->pc = 0x197040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 3328));
    // 0x197044: 0x268d0a80  addiu       $t5, $s4, 0xA80
    ctx->pc = 0x197044u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 2688));
    // 0x197048: 0xaeae0018  sw          $t6, 0x18($s5)
    ctx->pc = 0x197048u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 14));
    // 0x19704c: 0x268f0ac0  addiu       $t7, $s4, 0xAC0
    ctx->pc = 0x19704cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 2752));
    // 0x197050: 0xaead001c  sw          $t5, 0x1C($s5)
    ctx->pc = 0x197050u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 13));
    // 0x197054: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x197054u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x197058: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x197058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19705c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x19705cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x197060: 0xae800ac0  sw          $zero, 0xAC0($s4)
    ctx->pc = 0x197060u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2752), GPR_U32(ctx, 0));
    // 0x197064: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x197064u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x197068: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x197068u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x19706c: 0xadae0240  sw          $t6, 0x240($t5)
    ctx->pc = 0x19706cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 576), GPR_U32(ctx, 14));
label_197070:
    // 0x197070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197074: 0xc064e54  jal         func_193950
    ctx->pc = 0x197074u;
    SET_GPR_U32(ctx, 31, 0x19707Cu);
    ctx->pc = 0x197078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197074u;
    // 0x197078: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193950u, 0x197074u, 0x19707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19707Cu;
label_19707c:
    // 0x19707c: 0x1632fffc  bne         $s1, $s2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x19707Cu;
    {
        const bool branch_taken_0x19707c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x197080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19707Cu;
        // 0x197080: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19707c) {
            ctx->pc = 0x197070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197070;
        }
    }
    ctx->pc = 0x197084u;
    // 0x197084: 0x268f1340  addiu       $t7, $s4, 0x1340
    ctx->pc = 0x197084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4928));
    // 0x197088: 0x26971300  addiu       $s7, $s4, 0x1300
    ctx->pc = 0x197088u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 4864));
    // 0x19708c: 0xaeef0018  sw          $t7, 0x18($s7)
    ctx->pc = 0x19708cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 24), GPR_U32(ctx, 15));
    // 0x197090: 0x268e1380  addiu       $t6, $s4, 0x1380
    ctx->pc = 0x197090u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 4992));
    // 0x197094: 0x26911580  addiu       $s1, $s4, 0x1580
    ctx->pc = 0x197094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 5504));
    // 0x197098: 0x26901600  addiu       $s0, $s4, 0x1600
    ctx->pc = 0x197098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 5632));
    // 0x19709c: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x19709cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x1970a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1970a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1970a4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x1970a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x1970a8: 0x26920d00  addiu       $s2, $s4, 0xD00
    ctx->pc = 0x1970a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3328));
    // 0x1970ac: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1970acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x1970b0: 0x2413000f  addiu       $s3, $zero, 0xF
    ctx->pc = 0x1970b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1970b4: 0xc06defe  jal         func_1B7BF8
    ctx->pc = 0x1970B4u;
    SET_GPR_U32(ctx, 31, 0x1970BCu);
    ctx->pc = 0x1970B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1970B4u;
    // 0x1970b8: 0xae801380  sw          $zero, 0x1380($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4992), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x1970B4u, 0x1970BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1970BCu;
label_1970bc:
    // 0x1970bc: 0xc06df40  jal         func_1B7D00
    ctx->pc = 0x1970BCu;
    SET_GPR_U32(ctx, 31, 0x1970C4u);
    ctx->pc = 0x1970C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1970BCu;
    // 0x1970c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7D00u, 0x1970BCu, 0x1970C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1970C4u;
label_1970c4:
    // 0x1970c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1970c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1970c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1970c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1970cc: 0xc06defe  jal         func_1B7BF8
    ctx->pc = 0x1970CCu;
    SET_GPR_U32(ctx, 31, 0x1970D4u);
    ctx->pc = 0x1970D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1970CCu;
    // 0x1970d0: 0xadf0ba98  sw          $s0, -0x4568($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294949528), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x1970CCu, 0x1970D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1970D4u;
label_1970d4:
    // 0x1970d4: 0xc06df40  jal         func_1B7D00
    ctx->pc = 0x1970D4u;
    SET_GPR_U32(ctx, 31, 0x1970DCu);
    ctx->pc = 0x1970D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1970D4u;
    // 0x1970d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7D00u, 0x1970D4u, 0x1970DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1970DCu;
label_1970dc:
    // 0x1970dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1970dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1970e0: 0xc06defe  jal         func_1B7BF8
    ctx->pc = 0x1970E0u;
    SET_GPR_U32(ctx, 31, 0x1970E8u);
    ctx->pc = 0x1970E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1970E0u;
    // 0x1970e4: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x1970E0u, 0x1970E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1970E8u;
label_1970e8:
    // 0x1970e8: 0x661fffc  bgez        $s3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1970E8u;
    {
        const bool branch_taken_0x1970e8 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1970ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970E8u;
        // 0x1970ec: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970e8) {
            ctx->pc = 0x1970DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1970dc;
        }
    }
    ctx->pc = 0x1970F0u;
    // 0x1970f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1970f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1970f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1970f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1970f8: 0xadf5ba9c  sw          $s5, -0x4564($t7)
    ctx->pc = 0x1970f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x37BA9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BA9Cu, _value); } while (0);
    // 0x1970fc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1970fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x197100: 0xadd7baa0  sw          $s7, -0x4560($t6)
    ctx->pc = 0x197100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 23)); ps2TraceGuestWrite(rdram, 0x37BAA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BAA0u, _value); } while (0);
    // 0x197104: 0x268d00c0  addiu       $t5, $s4, 0xC0
    ctx->pc = 0x197104u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    // 0x197108: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x197108u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19710c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19710cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197110: 0xadf6ba90  sw          $s6, -0x4570($t7)
    ctx->pc = 0x197110u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x37BA90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BA90u, _value); } while (0);
    // 0x197114: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x197114u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x197118: 0xadcdba94  sw          $t5, -0x456C($t6)
    ctx->pc = 0x197118u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x37BA94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BA94u, _value); } while (0);
    // 0x19711c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19711cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197120: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x197120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197124: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x197124u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197128: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x197128u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19712c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x19712cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197130: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x197130u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x197134: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x197134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197138: 0x3e00008  jr          $ra
    ctx->pc = 0x197138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197138u;
        // 0x19713c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197140u;
}
