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

// Function: sub_0019A7F0
// Address: 0x19a7f0 - 0x19a970
void sub_0019A7F0_0x19a7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A7F0_0x19a7f0");
#endif

    switch (ctx->pc) {
        case 0x19a83cu: goto label_19a83c;
        case 0x19a848u: goto label_19a848;
        case 0x19a850u: goto label_19a850;
        case 0x19a858u: goto label_19a858;
        case 0x19a874u: goto label_19a874;
        case 0x19a8acu: goto label_19a8ac;
        case 0x19a90cu: goto label_19a90c;
        case 0x19a944u: goto label_19a944;
        case 0x19a950u: goto label_19a950;
        default: break;
    }

    ctx->pc = 0x19a7f0u;

    // 0x19a7f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19a7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19a7f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a7f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19a7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19a7fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a804: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a808: 0x8c50f9fc  lw          $s0, -0x604($v0)
    ctx->pc = 0x19a808u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FF9FCu));
    // 0x19a80c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a810: 0x8443fdb8  lh          $v1, -0x248($v0)
    ctx->pc = 0x19a810u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19a814: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a818: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19a818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19a81c: 0x8442fdbc  lh          $v0, -0x244($v0)
    ctx->pc = 0x19a81cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294966716)));
    // 0x19a820: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x19a820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x19a824: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x19a824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19a828: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19a82c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19A82Cu;
    {
        const bool branch_taken_0x19a82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A82Cu;
        // 0x19a830: 0x24720004  addiu       $s2, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a82c) {
            ctx->pc = 0x19A89Cu;
            goto label_19a89c;
        }
    }
    ctx->pc = 0x19A834u;
    // 0x19a834: 0xc05f3ec  jal         func_17CFB0
    ctx->pc = 0x19A834u;
    SET_GPR_U32(ctx, 31, 0x19A83Cu);
    ctx->pc = 0x19A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A834u;
    // 0x19a838: 0x24710048  addiu       $s1, $v1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CFB0u, 0x19A834u, 0x19A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A83Cu;
label_19a83c:
    // 0x19a83c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19a840: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x19A840u;
    SET_GPR_U32(ctx, 31, 0x19A848u);
    ctx->pc = 0x19A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A840u;
    // 0x19a844: 0x34441cde  ori         $a0, $v0, 0x1CDE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7390);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x19A840u, 0x19A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A848u;
label_19a848:
    // 0x19a848: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x19A848u;
    SET_GPR_U32(ctx, 31, 0x19A850u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x19A848u, 0x19A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A850u;
label_19a850:
    // 0x19a850: 0xc05f3c8  jal         func_17CF20
    ctx->pc = 0x19A850u;
    SET_GPR_U32(ctx, 31, 0x19A858u);
    ctx->pc = 0x17CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF20u, 0x19A850u, 0x19A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A858u;
label_19a858:
    // 0x19a858: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x19a858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19a85c: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x19a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x19a860: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x19a860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x19a864: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19A864u;
    {
        const bool branch_taken_0x19a864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a864) {
            ctx->pc = 0x19A880u;
            goto label_19a880;
        }
    }
    ctx->pc = 0x19A86Cu;
    // 0x19a86c: 0xc066924  jal         func_19A490
    ctx->pc = 0x19A86Cu;
    SET_GPR_U32(ctx, 31, 0x19A874u);
    ctx->pc = 0x19A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A86Cu;
    // 0x19a870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A490u, 0x19A86Cu, 0x19A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A874u;
label_19a874:
    // 0x19a874: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x19A874u;
    {
        const bool branch_taken_0x19a874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A874u;
        // 0x19a878: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a874) {
            ctx->pc = 0x19A858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a858;
        }
    }
    ctx->pc = 0x19A87Cu;
    // 0x19a87c: 0x0  nop
    ctx->pc = 0x19a87cu;
    // NOP
label_19a880:
    // 0x19a880: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a884: 0xa440fdbe  sh          $zero, -0x242($v0)
    ctx->pc = 0x19a884u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDBEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBEu, _value); } while (0);
    // 0x19a888: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a88c: 0x8443fdbc  lh          $v1, -0x244($v0)
    ctx->pc = 0x19a88cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDBCu));
    // 0x19a890: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a894: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19a894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19a898: 0xa443fdbc  sh          $v1, -0x244($v0)
    ctx->pc = 0x19a898u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDBCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBCu, _value); } while (0);
label_19a89c:
    // 0x19a89c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a8a0: 0x8445fdbe  lh          $a1, -0x242($v0)
    ctx->pc = 0x19a8a0u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x4FFDBEu));
    // 0x19a8a4: 0xc066ac0  jal         func_19AB00
    ctx->pc = 0x19A8A4u;
    SET_GPR_U32(ctx, 31, 0x19A8ACu);
    ctx->pc = 0x19A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8A4u;
    // 0x19a8a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AB00u, 0x19A8A4u, 0x19A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8ACu;
label_19a8ac:
    // 0x19a8ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a8b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a8b4: 0x8444fdbe  lh          $a0, -0x242($v0)
    ctx->pc = 0x19a8b4u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFDBEu));
    // 0x19a8b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19a8bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a8c0: 0xa464fdbe  sh          $a0, -0x242($v1)
    ctx->pc = 0x19a8c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFDBEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBEu, _value); } while (0);
    // 0x19a8c4: 0x8443fdbe  lh          $v1, -0x242($v0)
    ctx->pc = 0x19a8c4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDBEu));
    // 0x19a8c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19a8cc: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x19a8ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x19a8d0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x19A8D0u;
    {
        const bool branch_taken_0x19a8d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a8d0) {
            ctx->pc = 0x19A930u;
            goto label_19a930;
        }
    }
    ctx->pc = 0x19A8D8u;
    // 0x19a8d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a8dc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a8e0: 0x8444fdb8  lh          $a0, -0x248($v0)
    ctx->pc = 0x19a8e0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19a8e4: 0xa460fdbc  sh          $zero, -0x244($v1)
    ctx->pc = 0x19a8e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDBCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBCu, _value); } while (0);
    // 0x19a8e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a8ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19a8f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a8f4: 0xa464fdb8  sh          $a0, -0x248($v1)
    ctx->pc = 0x19a8f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFDB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDB8u, _value); } while (0);
    // 0x19a8f8: 0x8443fdb8  lh          $v1, -0x248($v0)
    ctx->pc = 0x19a8f8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19a8fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a900: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x19a900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19a904: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x19A904u;
    {
        const bool branch_taken_0x19a904 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a904) {
            ctx->pc = 0x19A944u;
            goto label_19a944;
        }
    }
    ctx->pc = 0x19A90Cu;
label_19a90c:
    // 0x19a90c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a910: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a914: 0x8463fdb8  lh          $v1, -0x248($v1)
    ctx->pc = 0x19a914u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19a918: 0x8442fdba  lh          $v0, -0x246($v0)
    ctx->pc = 0x19a918u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x4FFDBAu));
    // 0x19a91c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A91Cu;
    {
        const bool branch_taken_0x19a91c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19a91c) {
            ctx->pc = 0x19A930u;
            goto label_19a930;
        }
    }
    ctx->pc = 0x19A924u;
    // 0x19a924: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19a928: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a92c: 0xa443fdba  sh          $v1, -0x246($v0)
    ctx->pc = 0x19a92cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDBAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBAu, _value); } while (0);
label_19a930:
    // 0x19a930: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a934: 0x8442fdba  lh          $v0, -0x246($v0)
    ctx->pc = 0x19a934u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x4FFDBAu));
    // 0x19a938: 0x401027  not         $v0, $v0
    ctx->pc = 0x19a938u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x19a93c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19A93Cu;
    {
        const bool branch_taken_0x19a93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A93Cu;
        // 0x19a940: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a93c) {
            ctx->pc = 0x19A950u;
            goto label_19a950;
        }
    }
    ctx->pc = 0x19A944u;
label_19a944:
    // 0x19a944: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a948: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19A948u;
    {
        const bool branch_taken_0x19a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A948u;
        // 0x19a94c: 0xa440fdb8  sh          $zero, -0x248($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966712), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a948) {
            ctx->pc = 0x19A90Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a90c;
        }
    }
    ctx->pc = 0x19A950u;
label_19a950:
    // 0x19a950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19a950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a95c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a960: 0x3e00008  jr          $ra
    ctx->pc = 0x19A960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A960u;
        // 0x19a964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A968u;
    // 0x19a968: 0x0  nop
    ctx->pc = 0x19a968u;
    // NOP
    // 0x19a96c: 0x0  nop
    ctx->pc = 0x19a96cu;
    // NOP
    ctx->pc = 0x19a970u;
}
