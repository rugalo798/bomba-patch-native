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

// Function: sub_0019A970
// Address: 0x19a970 - 0x19ab00
void sub_0019A970_0x19a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A970_0x19a970");
#endif

    switch (ctx->pc) {
        case 0x19a9d0u: goto label_19a9d0;
        case 0x19a9dcu: goto label_19a9dc;
        case 0x19a9e4u: goto label_19a9e4;
        case 0x19a9ecu: goto label_19a9ec;
        case 0x19aa08u: goto label_19aa08;
        case 0x19aa10u: goto label_19aa10;
        case 0x19aa18u: goto label_19aa18;
        case 0x19aa44u: goto label_19aa44;
        case 0x19aad8u: goto label_19aad8;
        default: break;
    }

    ctx->pc = 0x19a970u;

    // 0x19a970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19a970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19a974: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a978: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19a978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19a97c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a980: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a984: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a988: 0x8443fdba  lh          $v1, -0x246($v0)
    ctx->pc = 0x19a988u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDBAu));
    // 0x19a98c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19a990: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x19A990u;
    {
        const bool branch_taken_0x19a990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a990) {
            ctx->pc = 0x19AA10u;
            goto label_19aa10;
        }
    }
    ctx->pc = 0x19A998u;
    // 0x19a998: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a99c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a9a0: 0x8c50f9fc  lw          $s0, -0x604($v0)
    ctx->pc = 0x19a9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FF9FCu));
    // 0x19a9a4: 0x8463fdb8  lh          $v1, -0x248($v1)
    ctx->pc = 0x19a9a4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19a9a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a9ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19a9b0: 0x8442fdbc  lh          $v0, -0x244($v0)
    ctx->pc = 0x19a9b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294966716)));
    // 0x19a9b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x19a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x19a9b8: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x19a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19a9bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19a9c0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x19A9C0u;
    {
        const bool branch_taken_0x19a9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9C0u;
        // 0x19a9c4: 0x24720004  addiu       $s2, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a9c0) {
            ctx->pc = 0x19AA34u;
            goto label_19aa34;
        }
    }
    ctx->pc = 0x19A9C8u;
    // 0x19a9c8: 0xc05f3ec  jal         func_17CFB0
    ctx->pc = 0x19A9C8u;
    SET_GPR_U32(ctx, 31, 0x19A9D0u);
    ctx->pc = 0x19A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A9C8u;
    // 0x19a9cc: 0x24710048  addiu       $s1, $v1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CFB0u, 0x19A9C8u, 0x19A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9D0u;
label_19a9d0:
    // 0x19a9d0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19a9d4: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x19A9D4u;
    SET_GPR_U32(ctx, 31, 0x19A9DCu);
    ctx->pc = 0x19A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A9D4u;
    // 0x19a9d8: 0x34441cde  ori         $a0, $v0, 0x1CDE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7390);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x19A9D4u, 0x19A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9DCu;
label_19a9dc:
    // 0x19a9dc: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x19A9DCu;
    SET_GPR_U32(ctx, 31, 0x19A9E4u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x19A9DCu, 0x19A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9E4u;
label_19a9e4:
    // 0x19a9e4: 0xc05f3c8  jal         func_17CF20
    ctx->pc = 0x19A9E4u;
    SET_GPR_U32(ctx, 31, 0x19A9ECu);
    ctx->pc = 0x17CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF20u, 0x19A9E4u, 0x19A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9ECu;
label_19a9ec:
    // 0x19a9ec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x19a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19a9f0: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x19a9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x19a9f4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x19a9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x19a9f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A9F8u;
    {
        const bool branch_taken_0x19a9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a9f8) {
            ctx->pc = 0x19AA18u;
            goto label_19aa18;
        }
    }
    ctx->pc = 0x19AA00u;
    // 0x19aa00: 0xc066924  jal         func_19A490
    ctx->pc = 0x19AA00u;
    SET_GPR_U32(ctx, 31, 0x19AA08u);
    ctx->pc = 0x19AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA00u;
    // 0x19aa04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A490u, 0x19AA00u, 0x19AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA08u;
label_19aa08:
    // 0x19aa08: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x19AA08u;
    {
        const bool branch_taken_0x19aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA08u;
        // 0x19aa0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa08) {
            ctx->pc = 0x19A9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a9ec;
        }
    }
    ctx->pc = 0x19AA10u;
label_19aa10:
    // 0x19aa10: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x19AA10u;
    {
        const bool branch_taken_0x19aa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA10u;
        // 0x19aa14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa10) {
            ctx->pc = 0x19AAE4u;
            goto label_19aae4;
        }
    }
    ctx->pc = 0x19AA18u;
label_19aa18:
    // 0x19aa18: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aa1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa20: 0x8463fdbc  lh          $v1, -0x244($v1)
    ctx->pc = 0x19aa20u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDBCu));
    // 0x19aa24: 0xa440fdbe  sh          $zero, -0x242($v0)
    ctx->pc = 0x19aa24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDBEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBEu, _value); } while (0);
    // 0x19aa28: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19aa30: 0xa443fdbc  sh          $v1, -0x244($v0)
    ctx->pc = 0x19aa30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDBCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBCu, _value); } while (0);
label_19aa34:
    // 0x19aa34: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa38: 0x8445fdbe  lh          $a1, -0x242($v0)
    ctx->pc = 0x19aa38u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x4FFDBEu));
    // 0x19aa3c: 0xc066ac0  jal         func_19AB00
    ctx->pc = 0x19AA3Cu;
    SET_GPR_U32(ctx, 31, 0x19AA44u);
    ctx->pc = 0x19AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA3Cu;
    // 0x19aa40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AB00u, 0x19AA3Cu, 0x19AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA44u;
label_19aa44:
    // 0x19aa44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa48: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aa48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aa4c: 0x8444fdbe  lh          $a0, -0x242($v0)
    ctx->pc = 0x19aa4cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFDBEu));
    // 0x19aa50: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19aa50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19aa54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa58: 0xa464fdbe  sh          $a0, -0x242($v1)
    ctx->pc = 0x19aa58u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFDBEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBEu, _value); } while (0);
    // 0x19aa5c: 0x8443fdbe  lh          $v1, -0x242($v0)
    ctx->pc = 0x19aa5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDBEu));
    // 0x19aa60: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19aa64: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x19aa64u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x19aa68: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x19AA68u;
    {
        const bool branch_taken_0x19aa68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa68) {
            ctx->pc = 0x19AAE0u;
            goto label_19aae0;
        }
    }
    ctx->pc = 0x19AA70u;
    // 0x19aa70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aa74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aa78: 0x8446fdb8  lh          $a2, -0x248($v0)
    ctx->pc = 0x19aa78u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19aa7c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19aa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19aa80: 0xa460fdbc  sh          $zero, -0x244($v1)
    ctx->pc = 0x19aa80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDBCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBCu, _value); } while (0);
    // 0x19aa84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aa88: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aa8c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x19aa8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x19aa90: 0x8445fdc0  lh          $a1, -0x240($v0)
    ctx->pc = 0x19aa90u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x4FFDC0u));
    // 0x19aa94: 0xa486fdb8  sh          $a2, -0x248($a0)
    ctx->pc = 0x19aa94u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFDB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDB8u, _value); } while (0);
    // 0x19aa98: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x19aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x19aa9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aaa0: 0xa464fdc0  sh          $a0, -0x240($v1)
    ctx->pc = 0x19aaa0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFDC0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDC0u, _value); } while (0);
    // 0x19aaa4: 0x8443fdb8  lh          $v1, -0x248($v0)
    ctx->pc = 0x19aaa4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDB8u));
    // 0x19aaa8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19aaac: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x19aaacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19aab0: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x19AAB0u;
    {
        const bool branch_taken_0x19aab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aab0) {
            ctx->pc = 0x19AAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AAB0u;
            // 0x19aab4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AAD8u;
            goto label_19aad8;
        }
    }
    ctx->pc = 0x19AAB8u;
    // 0x19aab8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aabc: 0x8442fdc0  lh          $v0, -0x240($v0)
    ctx->pc = 0x19aabcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x4FFDC0u));
    // 0x19aac0: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19AAC0u;
    {
        const bool branch_taken_0x19aac0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x19aac0) {
            ctx->pc = 0x19AAE0u;
            goto label_19aae0;
        }
    }
    ctx->pc = 0x19AAC8u;
    // 0x19aac8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19aac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19aacc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aad0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19AAD0u;
    {
        const bool branch_taken_0x19aad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAD0u;
        // 0x19aad4: 0xa443fdba  sh          $v1, -0x246($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294966714), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aad0) {
            ctx->pc = 0x19AAE0u;
            goto label_19aae0;
        }
    }
    ctx->pc = 0x19AAD8u;
label_19aad8:
    // 0x19aad8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19aadc: 0xa443fdba  sh          $v1, -0x246($v0)
    ctx->pc = 0x19aadcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDBAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBAu, _value); } while (0);
label_19aae0:
    // 0x19aae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19aae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19aae4:
    // 0x19aae4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19aae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19aae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19aae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19aaec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19aaecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19aaf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19aaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19aaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x19AAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAF4u;
        // 0x19aaf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AAFCu;
    // 0x19aafc: 0x0  nop
    ctx->pc = 0x19aafcu;
    // NOP
    ctx->pc = 0x19ab00u;
}
