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

// Function: sub_001DC078
// Address: 0x1dc078 - 0x1dc228
void sub_001DC078_0x1dc078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC078_0x1dc078");
#endif

    switch (ctx->pc) {
        case 0x1dc0d4u: goto label_1dc0d4;
        case 0x1dc0e4u: goto label_1dc0e4;
        case 0x1dc104u: goto label_1dc104;
        case 0x1dc17cu: goto label_1dc17c;
        case 0x1dc19cu: goto label_1dc19c;
        case 0x1dc1b8u: goto label_1dc1b8;
        case 0x1dc1e8u: goto label_1dc1e8;
        case 0x1dc210u: goto label_1dc210;
        default: break;
    }

    ctx->pc = 0x1dc078u;

    // 0x1dc078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc07c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1dc07cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1dc080: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1dc080u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1dc084: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dc084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dc088: 0x25ef0e80  addiu       $t7, $t7, 0xE80
    ctx->pc = 0x1dc088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3712));
    // 0x1dc08c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dc08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dc090: 0xadaf0e48  sw          $t7, 0xE48($t5)
    ctx->pc = 0x1dc090u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340E48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E48u, _value); } while (0);
    // 0x1dc094: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1dc094u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1dc098: 0x25b00e48  addiu       $s0, $t5, 0xE48
    ctx->pc = 0x1dc098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 3656));
    // 0x1dc09c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1dc09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1dc0a0: 0x25ce0f00  addiu       $t6, $t6, 0xF00
    ctx->pc = 0x1dc0a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3840));
    // 0x1dc0a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1dc0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1dc0a8: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1dc0a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340E4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E4Cu, _value); } while (0);
    // 0x1dc0ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1dc0acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1dc0b0: 0x25ef0f80  addiu       $t7, $t7, 0xF80
    ctx->pc = 0x1dc0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3968));
    // 0x1dc0b4: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1dc0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x1dc0b8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1dc0b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1dc0bc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1dc0bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340E50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E50u, _value); } while (0);
    // 0x1dc0c0: 0x25ce1000  addiu       $t6, $t6, 0x1000
    ctx->pc = 0x1dc0c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4096));
    // 0x1dc0c4: 0xae200e40  sw          $zero, 0xE40($s1)
    ctx->pc = 0x1dc0c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340E40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E40u, _value); } while (0);
    // 0x1dc0c8: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x1dc0c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340E54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E54u, _value); } while (0);
    // 0x1dc0cc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DC0CCu;
    SET_GPR_U32(ctx, 31, 0x1DC0D4u);
    ctx->pc = 0x1DC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0CCu;
    // 0x1dc0d0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DC0CCu, 0x1DC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0D4u;
label_1dc0d4:
    // 0x1dc0d4: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1dc0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1dc0d8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1dc0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dc0dc: 0xc0834c0  jal         func_20D300
    ctx->pc = 0x1DC0DCu;
    SET_GPR_U32(ctx, 31, 0x1DC0E4u);
    ctx->pc = 0x1DC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0DCu;
    // 0x1dc0e0: 0x248479b0  addiu       $a0, $a0, 0x79B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D300u, 0x1DC0DCu, 0x1DC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0E4u;
label_1dc0e4:
    // 0x1dc0e4: 0x8e2f0e40  lw          $t7, 0xE40($s1)
    ctx->pc = 0x1dc0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3648)));
    // 0x1dc0e8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dc0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dc0ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dc0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc0f0: 0x24a5c028  addiu       $a1, $a1, -0x3FD8
    ctx->pc = 0x1dc0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950952));
    // 0x1dc0f4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1dc0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1dc0f8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1dc0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1dc0fc: 0xc0834cc  jal         func_20D330
    ctx->pc = 0x1DC0FCu;
    SET_GPR_U32(ctx, 31, 0x1DC104u);
    ctx->pc = 0x1DC100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0FCu;
    // 0x1dc100: 0x8de60000  lw          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D330u, 0x1DC0FCu, 0x1DC104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC104u;
label_1dc104:
    // 0x1dc104: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dc104u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc108: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dc108u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dc10c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1dc10cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc110: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1dc110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dc114: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1DC114u;
    ctx->pc = 0x1DC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC114u;
    // 0x1dc118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1DC11Cu;
    // 0x1dc11c: 0x0  nop
    ctx->pc = 0x1dc11cu;
    // NOP
    // 0x1dc120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc124: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1dc124u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1dc128: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1dc128u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1dc12c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dc12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dc130: 0x25ef0e80  addiu       $t7, $t7, 0xE80
    ctx->pc = 0x1dc130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3712));
    // 0x1dc134: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1dc134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1dc138: 0xadaf0e48  sw          $t7, 0xE48($t5)
    ctx->pc = 0x1dc138u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340E48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E48u, _value); } while (0);
    // 0x1dc13c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1dc13cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1dc140: 0x25b00e48  addiu       $s0, $t5, 0xE48
    ctx->pc = 0x1dc140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 3656));
    // 0x1dc144: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dc144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dc148: 0x25ce0f00  addiu       $t6, $t6, 0xF00
    ctx->pc = 0x1dc148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3840));
    // 0x1dc14c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1dc14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1dc150: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1dc150u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340E4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E4Cu, _value); } while (0);
    // 0x1dc154: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1dc154u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1dc158: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1dc158u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1dc15c: 0x25ef0f80  addiu       $t7, $t7, 0xF80
    ctx->pc = 0x1dc15cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3968));
    // 0x1dc160: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1dc160u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1dc164: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1dc164u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340E50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E50u, _value); } while (0);
    // 0x1dc168: 0x25ce1000  addiu       $t6, $t6, 0x1000
    ctx->pc = 0x1dc168u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4096));
    // 0x1dc16c: 0xae400e40  sw          $zero, 0xE40($s2)
    ctx->pc = 0x1dc16cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340E40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E40u, _value); } while (0);
    // 0x1dc170: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x1dc170u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340E54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340E54u, _value); } while (0);
    // 0x1dc174: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DC174u;
    SET_GPR_U32(ctx, 31, 0x1DC17Cu);
    ctx->pc = 0x1DC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC174u;
    // 0x1dc178: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DC174u, 0x1DC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC17Cu;
label_1dc17c:
    // 0x1dc17c: 0x8e4f0e40  lw          $t7, 0xE40($s2)
    ctx->pc = 0x1dc17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3648)));
    // 0x1dc180: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dc180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dc184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dc184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc188: 0x24a5c028  addiu       $a1, $a1, -0x3FD8
    ctx->pc = 0x1dc188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950952));
    // 0x1dc18c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1dc18cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1dc190: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1dc190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1dc194: 0xc0834cc  jal         func_20D330
    ctx->pc = 0x1DC194u;
    SET_GPR_U32(ctx, 31, 0x1DC19Cu);
    ctx->pc = 0x1DC198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC194u;
    // 0x1dc198: 0x8de60000  lw          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D330u, 0x1DC194u, 0x1DC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC19Cu;
label_1dc19c:
    // 0x1dc19c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dc19cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc1a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dc1a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dc1a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1dc1a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc1a8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1dc1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dc1ac: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1DC1ACu;
    ctx->pc = 0x1DC1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC1ACu;
    // 0x1dc1b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1DC1B4u;
    // 0x1dc1b4: 0x0  nop
    ctx->pc = 0x1dc1b4u;
    // NOP
label_1dc1b8:
    // 0x1dc1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc1bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dc1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dc1c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc1c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dc1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dc1c8: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1dc1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1dc1cc: 0x8e0f0e40  lw          $t7, 0xE40($s0)
    ctx->pc = 0x1dc1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x340E40u));
    // 0x1dc1d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dc1d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1dc1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1dc1d8: 0x29ee0004  slti        $t6, $t7, 0x4
    ctx->pc = 0x1dc1d8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dc1dc: 0xe780a  movz        $t7, $zero, $t6
    ctx->pc = 0x1dc1dcu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x1dc1e0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DC1E0u;
    SET_GPR_U32(ctx, 31, 0x1DC1E8u);
    ctx->pc = 0x1DC1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC1E0u;
    // 0x1dc1e4: 0xae0f0e40  sw          $t7, 0xE40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3648), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DC1E0u, 0x1DC1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC1E8u;
label_1dc1e8:
    // 0x1dc1e8: 0x8e0e0e40  lw          $t6, 0xE40($s0)
    ctx->pc = 0x1dc1e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3648)));
    // 0x1dc1ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1dc1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1dc1f0: 0x25ef0e48  addiu       $t7, $t7, 0xE48
    ctx->pc = 0x1dc1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3656));
    // 0x1dc1f4: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dc1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dc1f8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1dc1f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1dc1fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dc1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc200: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1dc200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1dc204: 0x24a5c028  addiu       $a1, $a1, -0x3FD8
    ctx->pc = 0x1dc204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950952));
    // 0x1dc208: 0xc0834cc  jal         func_20D330
    ctx->pc = 0x1DC208u;
    SET_GPR_U32(ctx, 31, 0x1DC210u);
    ctx->pc = 0x1DC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC208u;
    // 0x1dc20c: 0x8dc60000  lw          $a2, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D330u, 0x1DC208u, 0x1DC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC210u;
label_1dc210:
    // 0x1dc210: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dc210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc214: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dc214u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dc218: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc21c: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1DC21Cu;
    ctx->pc = 0x1DC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC21Cu;
    // 0x1dc220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1DC224u;
    // 0x1dc224: 0x0  nop
    ctx->pc = 0x1dc224u;
    // NOP
    ctx->pc = 0x1dc228u;
}
