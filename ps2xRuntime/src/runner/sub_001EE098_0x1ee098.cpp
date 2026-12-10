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

// Function: sub_001EE098
// Address: 0x1ee098 - 0x1ee280
void sub_001EE098_0x1ee098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE098_0x1ee098");
#endif

    switch (ctx->pc) {
        case 0x1ee0e8u: goto label_1ee0e8;
        case 0x1ee0f0u: goto label_1ee0f0;
        case 0x1ee118u: goto label_1ee118;
        case 0x1ee154u: goto label_1ee154;
        case 0x1ee17cu: goto label_1ee17c;
        case 0x1ee1a0u: goto label_1ee1a0;
        case 0x1ee1b0u: goto label_1ee1b0;
        case 0x1ee1fcu: goto label_1ee1fc;
        case 0x1ee20cu: goto label_1ee20c;
        case 0x1ee230u: goto label_1ee230;
        case 0x1ee240u: goto label_1ee240;
        case 0x1ee24cu: goto label_1ee24c;
        case 0x1ee274u: goto label_1ee274;
        case 0x1ee27cu: goto label_1ee27c;
        default: break;
    }

    ctx->pc = 0x1ee098u;

    // 0x1ee098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee09c: 0x8cac0000  lw          $t4, 0x0($a1)
    ctx->pc = 0x1ee09cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ee0a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ee0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ee0a4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ee0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee0a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ee0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ee0ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ee0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ee0b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee0b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0b4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ee0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ee0b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ee0b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0bc: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1ee0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ee0c0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1ee0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee0c4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ee0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ee0c8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1ee0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1ee0cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0d0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1ee0d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee0d4: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x1ee0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ee0d8: 0x15ae0006  bne         $t5, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE0D8u;
    {
        const bool branch_taken_0x1ee0d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1EE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0D8u;
        // 0x1ee0dc: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0d8) {
            ctx->pc = 0x1EE0F4u;
            goto label_1ee0f4;
        }
    }
    ctx->pc = 0x1EE0E0u;
    // 0x1ee0e0: 0xc07bc8e  jal         func_1EF238
    ctx->pc = 0x1EE0E0u;
    SET_GPR_U32(ctx, 31, 0x1EE0E8u);
    ctx->pc = 0x1EF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF238u, 0x1EE0E0u, 0x1EE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0E8u;
label_1ee0e8:
    // 0x1ee0e8: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EE0E8u;
    SET_GPR_U32(ctx, 31, 0x1EE0F0u);
    ctx->pc = 0x1EE0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE0E8u;
    // 0x1ee0ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EE0E8u, 0x1EE0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0F0u;
label_1ee0f0:
    // 0x1ee0f0: 0x8e4c0000  lw          $t4, 0x0($s2)
    ctx->pc = 0x1ee0f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1ee0f4:
    // 0x1ee0f4: 0xae2c0000  sw          $t4, 0x0($s1)
    ctx->pc = 0x1ee0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 12));
    // 0x1ee0f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ee0f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ee0fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee100: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ee100u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee104: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ee104u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee108: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ee108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ee10c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE10Cu;
        // 0x1ee110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE114u;
    // 0x1ee114: 0x0  nop
    ctx->pc = 0x1ee114u;
    // NOP
label_1ee118:
    // 0x1ee118: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ee118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ee11c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ee11cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ee120: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1ee120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1ee124: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1ee124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1ee128: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ee128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ee12c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ee12cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee130: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1ee130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1ee134: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1ee134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1ee138: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1ee138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x1ee13c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ee13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ee140: 0x8dee1380  lw          $t6, 0x1380($t7)
    ctx->pc = 0x1ee140u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x341380u));
    // 0x1ee144: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE144u;
    {
        const bool branch_taken_0x1ee144 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE144u;
        // 0x1ee148: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee144) {
            ctx->pc = 0x1EE154u;
            goto label_1ee154;
        }
    }
    ctx->pc = 0x1EE14Cu;
    // 0x1ee14c: 0xc07b8fc  jal         func_1EE3F0
    ctx->pc = 0x1EE14Cu;
    SET_GPR_U32(ctx, 31, 0x1EE154u);
    ctx->pc = 0x1EE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3F0u, 0x1EE14Cu, 0x1EE154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE154u;
label_1ee154:
    // 0x1ee154: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1ee154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ee158: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1ee158u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1ee15c: 0x8db51384  lw          $s5, 0x1384($t5)
    ctx->pc = 0x1ee15cu;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x341384u));
    // 0x1ee160: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ee160u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee164: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1ee164u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ee168: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x1ee168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee16c: 0xadaf1384  sw          $t7, 0x1384($t5)
    ctx->pc = 0x1ee16cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x341384u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341384u, _value); } while (0);
    // 0x1ee170: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee174: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1ee174u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1ee178: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1ee178u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
label_1ee17c:
    // 0x1ee17c: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x1ee17cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ee180: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ee180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ee184: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1ee184u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1ee188: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x1ee188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ee18c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x1ee18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x1ee190: 0x8daefff4  lw          $t6, -0xC($t5)
    ctx->pc = 0x1ee190u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x1ee194: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1ee194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x1ee198: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x1EE198u;
    SET_GPR_U32(ctx, 31, 0x1EE1A0u);
    ctx->pc = 0x1EE19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE198u;
    // 0x1ee19c: 0xafae0024  sw          $t6, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x1EE198u, 0x1EE1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1A0u;
label_1ee1a0:
    // 0x1ee1a0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1ee1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee1a4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1ee1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ee1a8: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1EE1A8u;
    SET_GPR_U32(ctx, 31, 0x1EE1B0u);
    ctx->pc = 0x1EE1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE1A8u;
    // 0x1ee1ac: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1EE1A8u, 0x1EE1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1B0u;
label_1ee1b0:
    // 0x1ee1b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE1B0u;
    {
        const bool branch_taken_0x1ee1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1B0u;
        // 0x1ee1b4: 0x2c4f0001  sltiu       $t7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1b0) {
            ctx->pc = 0x1EE1C8u;
            goto label_1ee1c8;
        }
    }
    ctx->pc = 0x1EE1B8u;
    // 0x1ee1b8: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1ee1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee1bc: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1ee1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ee1c0: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x1ee1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ee1c4: 0x2c4f0001  sltiu       $t7, $v0, 0x1
    ctx->pc = 0x1ee1c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1ee1c8:
    // 0x1ee1c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ee1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ee1cc: 0x24f9024  and         $s2, $s2, $t7
    ctx->pc = 0x1ee1ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1ee1d0: 0x2e2f0005  sltiu       $t7, $s1, 0x5
    ctx->pc = 0x1ee1d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ee1d4: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1EE1D4u;
    {
        const bool branch_taken_0x1ee1d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1D4u;
        // 0x1ee1d8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1d4) {
            ctx->pc = 0x1EE17Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee17c;
        }
    }
    ctx->pc = 0x1EE1DCu;
    // 0x1ee1dc: 0x324f00ff  andi        $t7, $s2, 0xFF
    ctx->pc = 0x1ee1dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ee1e0: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EE1E0u;
    {
        const bool branch_taken_0x1ee1e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1E0u;
        // 0x1ee1e4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1e0) {
            ctx->pc = 0x1EE240u;
            goto label_1ee240;
        }
    }
    ctx->pc = 0x1EE1E8u;
    // 0x1ee1e8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1ee1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1ee1ec: 0x8de41384  lw          $a0, 0x1384($t7)
    ctx->pc = 0x1ee1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4996)));
    // 0x1ee1f0: 0x24a53aa0  addiu       $a1, $a1, 0x3AA0
    ctx->pc = 0x1ee1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15008));
    // 0x1ee1f4: 0xc094100  jal         func_250400
    ctx->pc = 0x1EE1F4u;
    SET_GPR_U32(ctx, 31, 0x1EE1FCu);
    ctx->pc = 0x1EE1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE1F4u;
    // 0x1ee1f8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250400u, 0x1EE1F4u, 0x1EE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE1FCu;
label_1ee1fc:
    // 0x1ee1fc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE1FCu;
    {
        const bool branch_taken_0x1ee1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1FCu;
        // 0x1ee200: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee1fc) {
            ctx->pc = 0x1EE240u;
            goto label_1ee240;
        }
    }
    ctx->pc = 0x1EE204u;
    // 0x1ee204: 0xc07b8a0  jal         func_1EE280
    ctx->pc = 0x1EE204u;
    SET_GPR_U32(ctx, 31, 0x1EE20Cu);
    ctx->pc = 0x1EE208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE204u;
    // 0x1ee208: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE280u, 0x1EE204u, 0x1EE20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE20Cu;
label_1ee20c:
    // 0x1ee20c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1ee20cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1ee210: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1ee210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee214: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1ee214u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1ee218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee21c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x1ee21cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1ee220: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1ee220u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ee224: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1ee224u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ee228: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1EE228u;
    SET_GPR_U32(ctx, 31, 0x1EE230u);
    ctx->pc = 0x1EE22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE228u;
    // 0x1ee22c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1EE228u, 0x1EE230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE230u;
label_1ee230:
    // 0x1ee230: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ee230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee234: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ee234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee238: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE238u;
    SET_GPR_U32(ctx, 31, 0x1EE240u);
    ctx->pc = 0x1EE23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE238u;
    // 0x1ee23c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE238u, 0x1EE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE240u;
label_1ee240:
    // 0x1ee240: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ee240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee244: 0xc07b69a  jal         func_1EDA68
    ctx->pc = 0x1EE244u;
    SET_GPR_U32(ctx, 31, 0x1EE24Cu);
    ctx->pc = 0x1EE248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE244u;
    // 0x1ee248: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA68u, 0x1EE244u, 0x1EE24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE24Cu;
label_1ee24c:
    // 0x1ee24c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1ee24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee250: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1ee250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee254: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1ee254u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ee258: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1ee258u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee25c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1ee25cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee260: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1ee260u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee264: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1ee264u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ee268: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ee268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee26c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE26Cu;
        // 0x1ee270: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE274u;
label_1ee274:
    // 0x1ee274: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EE274u;
    SET_GPR_U32(ctx, 31, 0x1EE27Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE274u, 0x1EE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE27Cu;
label_1ee27c:
    // 0x1ee27c: 0x0  nop
    ctx->pc = 0x1ee27cu;
    // NOP
    ctx->pc = 0x1ee280u;
}
