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

// Function: sub_00120D80
// Address: 0x120d80 - 0x120fb0
void sub_00120D80_0x120d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120D80_0x120d80");
#endif

    switch (ctx->pc) {
        case 0x120dccu: goto label_120dcc;
        case 0x120dd4u: goto label_120dd4;
        case 0x120de0u: goto label_120de0;
        case 0x120e08u: goto label_120e08;
        case 0x120e1cu: goto label_120e1c;
        case 0x120e24u: goto label_120e24;
        case 0x120e2cu: goto label_120e2c;
        case 0x120e58u: goto label_120e58;
        case 0x120e90u: goto label_120e90;
        case 0x120e98u: goto label_120e98;
        case 0x120ea4u: goto label_120ea4;
        case 0x120eacu: goto label_120eac;
        case 0x120ec4u: goto label_120ec4;
        case 0x120eccu: goto label_120ecc;
        case 0x120f0cu: goto label_120f0c;
        case 0x120f20u: goto label_120f20;
        case 0x120f58u: goto label_120f58;
        case 0x120f64u: goto label_120f64;
        case 0x120f8cu: goto label_120f8c;
        case 0x120f98u: goto label_120f98;
        case 0x120f40u: goto label_120f40;
        default: break;
    }

    ctx->pc = 0x120d80u;

    // 0x120d80: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120d80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d88: 0x2484a8a0  addiu       $a0, $a0, -0x5760
    ctx->pc = 0x120d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944928));
    // 0x120d8c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x120D8Cu;
    ctx->pc = 0x120D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D8Cu;
    // 0x120d90: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x120D94u;
    // 0x120d94: 0x0  nop
    ctx->pc = 0x120d94u;
    // NOP
    // 0x120d98: 0x0  nop
    ctx->pc = 0x120d98u;
    // NOP
    // 0x120d9c: 0x0  nop
    ctx->pc = 0x120d9cu;
    // NOP
    // 0x120da0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x120da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x120da4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x120da8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x120da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x120dac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x120dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x120db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x120db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x120db4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x120db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x120db8: 0x9042a8a5  lbu         $v0, -0x575B($v0)
    ctx->pc = 0x120db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x3DA8A5u));
    // 0x120dbc: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x120DBCu;
    {
        const bool branch_taken_0x120dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120dbc) {
            ctx->pc = 0x120E24u;
            goto label_120e24;
        }
    }
    ctx->pc = 0x120DC4u;
    // 0x120dc4: 0xc04e5d4  jal         func_139750
    ctx->pc = 0x120DC4u;
    SET_GPR_U32(ctx, 31, 0x120DCCu);
    ctx->pc = 0x139750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139750u, 0x120DC4u, 0x120DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DCCu;
label_120dcc:
    // 0x120dcc: 0xc04e5e0  jal         func_139780
    ctx->pc = 0x120DCCu;
    SET_GPR_U32(ctx, 31, 0x120DD4u);
    ctx->pc = 0x120DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DCCu;
    // 0x120dd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139780u, 0x120DCCu, 0x120DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DD4u;
label_120dd4:
    // 0x120dd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x120dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120dd8: 0xc05d698  jal         func_175A60
    ctx->pc = 0x120DD8u;
    SET_GPR_U32(ctx, 31, 0x120DE0u);
    ctx->pc = 0x120DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DD8u;
    // 0x120ddc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x120DD8u, 0x120DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DE0u;
label_120de0:
    // 0x120de0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x120de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x120de4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x120de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x120de8: 0x10440036  beq         $v0, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x120DE8u;
    {
        const bool branch_taken_0x120de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x120DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120DE8u;
        // 0x120dec: 0x907017b5  lbu         $s0, 0x17B5($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6069)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120de8) {
            ctx->pc = 0x120EC4u;
            goto label_120ec4;
        }
    }
    ctx->pc = 0x120DF0u;
    // 0x120df0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x120df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x120df4: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x120DF4u;
    {
        const bool branch_taken_0x120df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120df4) {
            ctx->pc = 0x120EC4u;
            goto label_120ec4;
        }
    }
    ctx->pc = 0x120DFCu;
    // 0x120dfc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x120dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x120e00: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x120E00u;
    {
        const bool branch_taken_0x120e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x120e00) {
            ctx->pc = 0x120EC4u;
            goto label_120ec4;
        }
    }
    ctx->pc = 0x120E08u;
label_120e08:
    // 0x120e08: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120e0c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120e10: 0x9063a8a4  lbu         $v1, -0x575C($v1)
    ctx->pc = 0x120e10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3DA8A4u));
    // 0x120e14: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x120E14u;
    {
        const bool branch_taken_0x120e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x120E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E14u;
        // 0x120e18: 0xa080a8a5  sb          $zero, -0x575B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294944933), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e14) {
            ctx->pc = 0x120F0Cu;
            goto label_120f0c;
        }
    }
    ctx->pc = 0x120E1Cu;
label_120e1c:
    // 0x120e1c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x120E1Cu;
    {
        const bool branch_taken_0x120e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E1Cu;
        // 0x120e20: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e1c) {
            ctx->pc = 0x120F24u;
            goto label_120f24;
        }
    }
    ctx->pc = 0x120E24u;
label_120e24:
    // 0x120e24: 0xc070fec  jal         func_1C3FB0
    ctx->pc = 0x120E24u;
    SET_GPR_U32(ctx, 31, 0x120E2Cu);
    ctx->pc = 0x1C3FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3FB0u, 0x120E24u, 0x120E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E2Cu;
label_120e2c:
    // 0x120e2c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x120e2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x120e30: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x120E30u;
    {
        const bool branch_taken_0x120e30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x120e30) {
            ctx->pc = 0x120E60u;
            goto label_120e60;
        }
    }
    ctx->pc = 0x120E38u;
    // 0x120e38: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120e3c: 0x9063a8a5  lbu         $v1, -0x575B($v1)
    ctx->pc = 0x120e3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3DA8A5u));
    // 0x120e40: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x120E40u;
    {
        const bool branch_taken_0x120e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x120e40) {
            ctx->pc = 0x120E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120E40u;
            // 0x120e44: 0x24640002  addiu       $a0, $v1, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120E58u;
            goto label_120e58;
        }
    }
    ctx->pc = 0x120E48u;
    // 0x120e48: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x120e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x120e4c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120e50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x120E50u;
    {
        const bool branch_taken_0x120e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E50u;
        // 0x120e54: 0xa064a8a5  sb          $a0, -0x575B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944933), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e50) {
            ctx->pc = 0x120E60u;
            goto label_120e60;
        }
    }
    ctx->pc = 0x120E58u;
label_120e58:
    // 0x120e58: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120e5c: 0xa064a8a5  sb          $a0, -0x575B($v1)
    ctx->pc = 0x120e5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DA8A5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DA8A5u, _value); } while (0);
label_120e60:
    // 0x120e60: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120e64: 0x9063a8a5  lbu         $v1, -0x575B($v1)
    ctx->pc = 0x120e64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3DA8A5u));
    // 0x120e68: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x120E68u;
    {
        const bool branch_taken_0x120e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x120e68) {
            ctx->pc = 0x120F20u;
            goto label_120f20;
        }
    }
    ctx->pc = 0x120E70u;
    // 0x120e70: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x120e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x120e74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x120e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x120e78: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x120E78u;
    {
        const bool branch_taken_0x120e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120e78) {
            ctx->pc = 0x120E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120E78u;
            // 0x120e7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120E98u;
            goto label_120e98;
        }
    }
    ctx->pc = 0x120E80u;
    // 0x120e80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x120e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120e84: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x120e88: 0xc04e5d8  jal         func_139760
    ctx->pc = 0x120E88u;
    SET_GPR_U32(ctx, 31, 0x120E90u);
    ctx->pc = 0x120E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E88u;
    // 0x120e8c: 0xac44a8a0  sw          $a0, -0x5760($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944928), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139760u, 0x120E88u, 0x120E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E90u;
label_120e90:
    // 0x120e90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120E90u;
    {
        const bool branch_taken_0x120e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120e90) {
            ctx->pc = 0x120EACu;
            goto label_120eac;
        }
    }
    ctx->pc = 0x120E98u;
label_120e98:
    // 0x120e98: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x120e9c: 0xc04e5d8  jal         func_139760
    ctx->pc = 0x120E9Cu;
    SET_GPR_U32(ctx, 31, 0x120EA4u);
    ctx->pc = 0x120EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E9Cu;
    // 0x120ea0: 0xac44a8a0  sw          $a0, -0x5760($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944928), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139760u, 0x120E9Cu, 0x120EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EA4u;
label_120ea4:
    // 0x120ea4: 0xc048234  jal         func_1208D0
    ctx->pc = 0x120EA4u;
    SET_GPR_U32(ctx, 31, 0x120EACu);
    ctx->pc = 0x1208D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208D0u, 0x120EA4u, 0x120EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EACu;
label_120eac:
    // 0x120eac: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120eb0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120eb4: 0x9084a8a5  lbu         $a0, -0x575B($a0)
    ctx->pc = 0x120eb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x3DA8A5u));
    // 0x120eb8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x120eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x120ebc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x120EBCu;
    {
        const bool branch_taken_0x120ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120EBCu;
        // 0x120ec0: 0xa064a8a5  sb          $a0, -0x575B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944933), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ebc) {
            ctx->pc = 0x120F20u;
            goto label_120f20;
        }
    }
    ctx->pc = 0x120EC4u;
label_120ec4:
    // 0x120ec4: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x120EC4u;
    SET_GPR_U32(ctx, 31, 0x120ECCu);
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x120EC4u, 0x120ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120ECCu;
label_120ecc:
    // 0x120ecc: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x120ECCu;
    {
        const bool branch_taken_0x120ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120ecc) {
            ctx->pc = 0x120E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e08;
        }
    }
    ctx->pc = 0x120ED4u;
    // 0x120ed4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x120ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x120ed8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x120ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120edc: 0x906315ce  lbu         $v1, 0x15CE($v1)
    ctx->pc = 0x120edcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715CEu));
    // 0x120ee0: 0x1064ffc9  beq         $v1, $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x120EE0u;
    {
        const bool branch_taken_0x120ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x120ee0) {
            ctx->pc = 0x120E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e08;
        }
    }
    ctx->pc = 0x120EE8u;
    // 0x120ee8: 0x1644ffc7  bne         $s2, $a0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x120EE8u;
    {
        const bool branch_taken_0x120ee8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        if (branch_taken_0x120ee8) {
            ctx->pc = 0x120E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e08;
        }
    }
    ctx->pc = 0x120EF0u;
    // 0x120ef0: 0x1600ffc5  bnez        $s0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x120EF0u;
    {
        const bool branch_taken_0x120ef0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x120ef0) {
            ctx->pc = 0x120E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e08;
        }
    }
    ctx->pc = 0x120EF8u;
    // 0x120ef8: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x120ef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x120efc: 0x1420ffc9  bnez        $at, . + 4 + (-0x37 << 2)
    ctx->pc = 0x120EFCu;
    {
        const bool branch_taken_0x120efc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x120efc) {
            ctx->pc = 0x120E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e24;
        }
    }
    ctx->pc = 0x120F04u;
    // 0x120f04: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x120F04u;
    {
        const bool branch_taken_0x120f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120f04) {
            ctx->pc = 0x120E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e08;
        }
    }
    ctx->pc = 0x120F0Cu;
label_120f0c:
    // 0x120f0c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120f10: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120f14: 0xa080a8a4  sb          $zero, -0x575C($a0)
    ctx->pc = 0x120f14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DA8A4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DA8A4u, _value); } while (0);
    // 0x120f18: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x120F18u;
    {
        const bool branch_taken_0x120f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F18u;
        // 0x120f1c: 0xa060a8a5  sb          $zero, -0x575B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944933), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f18) {
            ctx->pc = 0x120E1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e1c;
        }
    }
    ctx->pc = 0x120F20u;
label_120f20:
    // 0x120f20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x120f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_120f24:
    // 0x120f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x120f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x120f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x120f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120f2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120f30: 0x3e00008  jr          $ra
    ctx->pc = 0x120F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F30u;
        // 0x120f34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120F38u;
    // 0x120f38: 0x0  nop
    ctx->pc = 0x120f38u;
    // NOP
    // 0x120f3c: 0x0  nop
    ctx->pc = 0x120f3cu;
    // NOP
label_120f40:
    // 0x120f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x120f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x120f44: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x120f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x120f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x120f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x120f4c: 0x906315cf  lbu         $v1, 0x15CF($v1)
    ctx->pc = 0x120f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715CFu));
    // 0x120f50: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x120F50u;
    {
        const bool branch_taken_0x120f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x120f50) {
            ctx->pc = 0x120F64u;
            goto label_120f64;
        }
    }
    ctx->pc = 0x120F58u;
label_120f58:
    // 0x120f58: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x120f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x120f5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x120F5Cu;
    {
        const bool branch_taken_0x120f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F5Cu;
        // 0x120f60: 0xa060a8a5  sb          $zero, -0x575B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944933), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f5c) {
            ctx->pc = 0x120F98u;
            goto label_120f98;
        }
    }
    ctx->pc = 0x120F64u;
label_120f64:
    // 0x120f64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x120f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x120f68: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x120f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x120f6c: 0x904415ce  lbu         $a0, 0x15CE($v0)
    ctx->pc = 0x120f6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715CEu));
    // 0x120f70: 0x246370c0  addiu       $v1, $v1, 0x70C0
    ctx->pc = 0x120f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28864));
    // 0x120f74: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x120f74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x120f78: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x120f7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x120f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x120f80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x120f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x120f84: 0xc04e5d8  jal         func_139760
    ctx->pc = 0x120F84u;
    SET_GPR_U32(ctx, 31, 0x120F8Cu);
    ctx->pc = 0x120F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F84u;
    // 0x120f88: 0xac44a8a0  sw          $a0, -0x5760($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944928), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139760u, 0x120F84u, 0x120F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F8Cu;
label_120f8c:
    // 0x120f8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x120f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x120f90: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x120F90u;
    {
        const bool branch_taken_0x120f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F90u;
        // 0x120f94: 0xa06015cf  sb          $zero, 0x15CF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5583), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f90) {
            ctx->pc = 0x120F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120f58;
        }
    }
    ctx->pc = 0x120F98u;
label_120f98:
    // 0x120f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x120F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F9Cu;
        // 0x120fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120FA4u;
    // 0x120fa4: 0x0  nop
    ctx->pc = 0x120fa4u;
    // NOP
    // 0x120fa8: 0x0  nop
    ctx->pc = 0x120fa8u;
    // NOP
    // 0x120fac: 0x0  nop
    ctx->pc = 0x120facu;
    // NOP
    ctx->pc = 0x120fb0u;
}
