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

// Function: sub_002B0DB0
// Address: 0x2b0db0 - 0x2b1150
void sub_002B0DB0_0x2b0db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0DB0_0x2b0db0");
#endif

    switch (ctx->pc) {
        case 0x2b0df4u: goto label_2b0df4;
        case 0x2b0e00u: goto label_2b0e00;
        case 0x2b0e18u: goto label_2b0e18;
        case 0x2b0e30u: goto label_2b0e30;
        case 0x2b0e48u: goto label_2b0e48;
        case 0x2b0e54u: goto label_2b0e54;
        case 0x2b0e6cu: goto label_2b0e6c;
        case 0x2b0e74u: goto label_2b0e74;
        case 0x2b0e84u: goto label_2b0e84;
        case 0x2b0e8cu: goto label_2b0e8c;
        case 0x2b0ec8u: goto label_2b0ec8;
        case 0x2b0ed0u: goto label_2b0ed0;
        case 0x2b0ed8u: goto label_2b0ed8;
        case 0x2b0ee0u: goto label_2b0ee0;
        case 0x2b0ee8u: goto label_2b0ee8;
        case 0x2b0f64u: goto label_2b0f64;
        case 0x2b0f6cu: goto label_2b0f6c;
        case 0x2b0f78u: goto label_2b0f78;
        case 0x2b0fb0u: goto label_2b0fb0;
        case 0x2b0ff8u: goto label_2b0ff8;
        case 0x2b1000u: goto label_2b1000;
        case 0x2b1040u: goto label_2b1040;
        case 0x2b1050u: goto label_2b1050;
        case 0x2b1064u: goto label_2b1064;
        case 0x2b107cu: goto label_2b107c;
        case 0x2b10a8u: goto label_2b10a8;
        case 0x2b10b0u: goto label_2b10b0;
        case 0x2b10f0u: goto label_2b10f0;
        case 0x2b110cu: goto label_2b110c;
        default: break;
    }

    ctx->pc = 0x2b0db0u;

    // 0x2b0db0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b0db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b0db4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2b0db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2b0db8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2b0db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2b0dbc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2b0dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2b0dc0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2b0dc0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0dc4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2b0dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2b0dc8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2b0dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2b0dcc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2b0dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2b0dd0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b0dd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0dd4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b0dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b0dd8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2b0dd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ddc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b0ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b0de0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b0de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b0de4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b0de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b0de8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2b0de8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2b0dec: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B0DECu;
    SET_GPR_U32(ctx, 31, 0x2B0DF4u);
    ctx->pc = 0x2B0DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0DECu;
    // 0x2b0df0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B0DECu, 0x2B0DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0DF4u;
label_2b0df4:
    // 0x2b0df4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b0df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0df8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B0DF8u;
    SET_GPR_U32(ctx, 31, 0x2B0E00u);
    ctx->pc = 0x2B0DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0DF8u;
    // 0x2b0dfc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B0DF8u, 0x2B0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E00u;
label_2b0e00:
    // 0x2b0e00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0e04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b0e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e08: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b0e08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b0e0c: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x2b0e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e10: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0E10u;
    SET_GPR_U32(ctx, 31, 0x2B0E18u);
    ctx->pc = 0x2B0E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E10u;
    // 0x2b0e14: 0x30500001  andi        $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0E10u, 0x2B0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E18u;
label_2b0e18:
    // 0x2b0e18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0e1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b0e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0e20: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B0E20u;
    {
        const bool branch_taken_0x2b0e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b0e20) {
            ctx->pc = 0x2B0E78u;
            goto label_2b0e78;
        }
    }
    ctx->pc = 0x2B0E28u;
    // 0x2b0e28: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B0E28u;
    SET_GPR_U32(ctx, 31, 0x2B0E30u);
    ctx->pc = 0x2B0E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E28u;
    // 0x2b0e2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B0E28u, 0x2B0E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E30u;
label_2b0e30:
    // 0x2b0e30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b0e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b0e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b0e38: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B0E38u;
    {
        const bool branch_taken_0x2b0e38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b0e38) {
            ctx->pc = 0x2B0E78u;
            goto label_2b0e78;
        }
    }
    ctx->pc = 0x2B0E40u;
    // 0x2b0e40: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B0E40u;
    SET_GPR_U32(ctx, 31, 0x2B0E48u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B0E40u, 0x2B0E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E48u;
label_2b0e48:
    // 0x2b0e48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b0e48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e4c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0E4Cu;
    SET_GPR_U32(ctx, 31, 0x2B0E54u);
    ctx->pc = 0x2B0E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E4Cu;
    // 0x2b0e50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0E4Cu, 0x2B0E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E54u;
label_2b0e54:
    // 0x2b0e54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0e58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b0e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0e5c: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0E5Cu;
    {
        const bool branch_taken_0x2b0e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b0e5c) {
            ctx->pc = 0x2B0E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0E5Cu;
            // 0x2b0e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0E6Cu;
            goto label_2b0e6c;
        }
    }
    ctx->pc = 0x2B0E64u;
    // 0x2b0e64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0E64u;
    {
        const bool branch_taken_0x2b0e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0E64u;
        // 0x2b0e68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0e64) {
            ctx->pc = 0x2B0E7Cu;
            goto label_2b0e7c;
        }
    }
    ctx->pc = 0x2B0E6Cu;
label_2b0e6c:
    // 0x2b0e6c: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B0E6Cu;
    SET_GPR_U32(ctx, 31, 0x2B0E74u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B0E6Cu, 0x2B0E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E74u;
label_2b0e74:
    // 0x2b0e74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b0e74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b0e78:
    // 0x2b0e78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b0e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b0e7c:
    // 0x2b0e7c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B0E7Cu;
    SET_GPR_U32(ctx, 31, 0x2B0E84u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B0E7Cu, 0x2B0E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E84u;
label_2b0e84:
    // 0x2b0e84: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2B0E84u;
    SET_GPR_U32(ctx, 31, 0x2B0E8Cu);
    ctx->pc = 0x2B0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E84u;
    // 0x2b0e88: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B0E84u, 0x2B0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E8Cu;
label_2b0e8c:
    // 0x2b0e8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0e90: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x2b0e90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b0e94: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2b0e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2b0e98: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B0E98u;
    {
        const bool branch_taken_0x2b0e98 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0E98u;
        // 0x2b0e9c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0e98) {
            ctx->pc = 0x2B0EACu;
            goto label_2b0eac;
        }
    }
    ctx->pc = 0x2B0EA0u;
    // 0x2b0ea0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B0EA0u;
    {
        const bool branch_taken_0x2b0ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0ea0) {
            ctx->pc = 0x2B0EACu;
            goto label_2b0eac;
        }
    }
    ctx->pc = 0x2B0EA8u;
    // 0x2b0ea8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b0ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b0eac:
    // 0x2b0eac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2b0eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b0eb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b0eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0eb8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b0eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0ebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b0ebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b0ec0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0EC0u;
    SET_GPR_U32(ctx, 31, 0x2B0EC8u);
    ctx->pc = 0x2B0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0EC0u;
    // 0x2b0ec4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0EC0u, 0x2B0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0EC8u;
label_2b0ec8:
    // 0x2b0ec8: 0xc2f71d4  jal         func_BDC750
    ctx->pc = 0x2B0EC8u;
    SET_GPR_U32(ctx, 31, 0x2B0ED0u);
    ctx->pc = 0x2B0ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0EC8u;
    // 0x2b0ecc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC750u, 0x2B0EC8u, 0x2B0ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0ED0u;
label_2b0ed0:
    // 0x2b0ed0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0ED0u;
    {
        const bool branch_taken_0x2b0ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b0ed0) {
            ctx->pc = 0x2B0ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0ED0u;
            // 0x2b0ed4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0EE0u;
            goto label_2b0ee0;
        }
    }
    ctx->pc = 0x2B0ED8u;
label_2b0ed8:
    // 0x2b0ed8: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2B0ED8u;
    {
        const bool branch_taken_0x2b0ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0ED8u;
        // 0x2b0edc: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0ed8) {
            ctx->pc = 0x2B110Cu;
            goto label_2b110c;
        }
    }
    ctx->pc = 0x2B0EE0u;
label_2b0ee0:
    // 0x2b0ee0: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B0EE0u;
    SET_GPR_U32(ctx, 31, 0x2B0EE8u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B0EE0u, 0x2B0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0EE8u;
label_2b0ee8:
    // 0x2b0ee8: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2b0ee8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b0eec: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b0eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2b0ef0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2b0ef0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b0ef4: 0x2010  mfhi        $a0
    ctx->pc = 0x2b0ef4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b0ef8: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2b0ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2b0efc: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2b0efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2b0f00: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b0f00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b0f04: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2b0f08: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b0f08u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b0f0c: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x2b0f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b0f10: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b0f10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b0f14: 0x3c0245d2  lui         $v0, 0x45D2
    ctx->pc = 0x2b0f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17874 << 16));
    // 0x2b0f18: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b0f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b0f1c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b0f1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b0f20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b0f20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b0f24: 0x0  nop
    ctx->pc = 0x2b0f24u;
    // NOP
    // 0x2b0f28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b0f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b0f2c: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x2b0f2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b0f30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b0f30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b0f34: 0x0  nop
    ctx->pc = 0x2b0f34u;
    // NOP
    // 0x2b0f38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2b0f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0f3c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2B0F3Cu;
    {
        const bool branch_taken_0x2b0f3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2B0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0F3Cu;
        // 0x2b0f40: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0f3c) {
            ctx->pc = 0x2B0F48u;
            goto label_2b0f48;
        }
    }
    ctx->pc = 0x2B0F44u;
    // 0x2b0f44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b0f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b0f48:
    // 0x2b0f48: 0x2b1082b  sltu        $at, $s5, $s1
    ctx->pc = 0x2b0f48u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b0f4c: 0x1020ffe2  beqz        $at, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2B0F4Cu;
    {
        const bool branch_taken_0x2b0f4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0f4c) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B0F54u;
    // 0x2b0f54: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x2b0f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
    // 0x2b0f58: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b0f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b0f5c: 0x8c765e58  lw          $s6, 0x5E58($v1)
    ctx->pc = 0x2b0f5cu;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2b0f60: 0x8c575e70  lw          $s7, 0x5E70($v0)
    ctx->pc = 0x2b0f60u;
    SET_GPR_S32(ctx, 23, (int32_t)FAST_READ32(0xC75E70u));
label_2b0f64:
    // 0x2b0f64: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0F64u;
    SET_GPR_U32(ctx, 31, 0x2B0F6Cu);
    ctx->pc = 0x2B0F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0F64u;
    // 0x2b0f68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0F64u, 0x2B0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0F6Cu;
label_2b0f6c:
    // 0x2b0f6c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2b0f6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0f70: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B0F70u;
    SET_GPR_U32(ctx, 31, 0x2B0F78u);
    ctx->pc = 0x2B0F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0F70u;
    // 0x2b0f74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B0F70u, 0x2B0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0F78u;
label_2b0f78:
    // 0x2b0f78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b0f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0f7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b0f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b0f80: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0F80u;
    {
        const bool branch_taken_0x2b0f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0f80) {
            ctx->pc = 0x2B0F98u;
            goto label_2b0f98;
        }
    }
    ctx->pc = 0x2B0F88u;
    // 0x2b0f88: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b0f88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b0f8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b0f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b0f90: 0x1642ffd1  bne         $s2, $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2B0F90u;
    {
        const bool branch_taken_0x2b0f90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b0f90) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B0F98u;
label_2b0f98:
    // 0x2b0f98: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2b0f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2b0f9c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2b0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b0fa0: 0x5062ffcd  beql        $v1, $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2B0FA0u;
    {
        const bool branch_taken_0x2b0fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0fa0) {
            ctx->pc = 0x2B0FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0FA0u;
            // 0x2b0fa4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B0FA8u;
    // 0x2b0fa8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B0FA8u;
    SET_GPR_U32(ctx, 31, 0x2B0FB0u);
    ctx->pc = 0x2B0FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0FA8u;
    // 0x2b0fac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B0FA8u, 0x2B0FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0FB0u;
label_2b0fb0:
    // 0x2b0fb0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2b0fb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b0fb4: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b0fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2b0fb8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2b0fb8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b0fbc: 0x2010  mfhi        $a0
    ctx->pc = 0x2b0fbcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b0fc0: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2b0fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2b0fc4: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2b0fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2b0fc8: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b0fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2b0fcc: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b0fccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b0fd0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b0fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b0fd4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b0fd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b0fd8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b0fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b0fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b0fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0fe0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b0fe0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b0fe4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b0fe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b0fe8: 0x0  nop
    ctx->pc = 0x2b0fe8u;
    // NOP
    // 0x2b0fec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b0fecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b0ff0: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2B0FF0u;
    SET_GPR_U32(ctx, 31, 0x2B0FF8u);
    ctx->pc = 0x2B0FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0FF0u;
    // 0x2b0ff4: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2B0FF0u, 0x2B0FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0FF8u;
label_2b0ff8:
    // 0x2b0ff8: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x2B0FF8u;
    {
        const bool branch_taken_0x2b0ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b0ff8) {
            ctx->pc = 0x2B0FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0FF8u;
            // 0x2b0ffc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B10A8u;
            goto label_2b10a8;
        }
    }
    ctx->pc = 0x2B1000u;
label_2b1000:
    // 0x2b1000: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B1000u;
    {
        const bool branch_taken_0x2b1000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1000) {
            ctx->pc = 0x2B1030u;
            goto label_2b1030;
        }
    }
    ctx->pc = 0x2B1008u;
    // 0x2b1008: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B1008u;
    {
        const bool branch_taken_0x2b1008 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1008) {
            ctx->pc = 0x2B1030u;
            goto label_2b1030;
        }
    }
    ctx->pc = 0x2B1010u;
    // 0x2b1010: 0x3c0245d2  lui         $v0, 0x45D2
    ctx->pc = 0x2b1010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17874 << 16));
    // 0x2b1014: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b1014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b1018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b101c: 0x0  nop
    ctx->pc = 0x2b101cu;
    // NOP
    // 0x2b1020: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2b1020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b1024: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2B1024u;
    {
        const bool branch_taken_0x2b1024 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2B1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1024u;
        // 0x2b1028: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1024) {
            ctx->pc = 0x2B1030u;
            goto label_2b1030;
        }
    }
    ctx->pc = 0x2B102Cu;
    // 0x2b102c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2b102cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b1030:
    // 0x2b1030: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B1030u;
    {
        const bool branch_taken_0x2b1030 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1030) {
            ctx->pc = 0x2B1050u;
            goto label_2b1050;
        }
    }
    ctx->pc = 0x2B1038u;
    // 0x2b1038: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2B1038u;
    SET_GPR_U32(ctx, 31, 0x2B1040u);
    ctx->pc = 0x2B103Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1038u;
    // 0x2b103c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2B1038u, 0x2B1040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1040u;
label_2b1040:
    // 0x2b1040: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B1040u;
    {
        const bool branch_taken_0x2b1040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1040) {
            ctx->pc = 0x2B1050u;
            goto label_2b1050;
        }
    }
    ctx->pc = 0x2B1048u;
    // 0x2b1048: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2B1048u;
    {
        const bool branch_taken_0x2b1048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1048u;
        // 0x2b104c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1048) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B1050u;
label_2b1050:
    // 0x2b1050: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b1050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b1054: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b1054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1058: 0x24a55e40  addiu       $a1, $a1, 0x5E40
    ctx->pc = 0x2b1058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    // 0x2b105c: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2B105Cu;
    SET_GPR_U32(ctx, 31, 0x2B1064u);
    ctx->pc = 0x2B1060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B105Cu;
    // 0x2b1060: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2B105Cu, 0x2B1064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1064u;
label_2b1064:
    // 0x2b1064: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b1064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1068: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b1068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b106c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b106cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1070: 0x24a55e60  addiu       $a1, $a1, 0x5E60
    ctx->pc = 0x2b1070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24160));
    // 0x2b1074: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2B1074u;
    SET_GPR_U32(ctx, 31, 0x2B107Cu);
    ctx->pc = 0x2B1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1074u;
    // 0x2b1078: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2B1074u, 0x2B107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B107Cu;
label_2b107c:
    // 0x2b107c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b1080: 0x1043ff95  beq         $v0, $v1, . + 4 + (-0x6B << 2)
    ctx->pc = 0x2B1080u;
    {
        const bool branch_taken_0x2b1080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b1080) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B1088u;
    // 0x2b1088: 0x55102b  sltu        $v0, $v0, $s5
    ctx->pc = 0x2b1088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x2b108c: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x2B108Cu;
    {
        const bool branch_taken_0x2b108c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b108c) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B1094u;
    // 0x2b1094: 0x2b1102b  sltu        $v0, $s5, $s1
    ctx->pc = 0x2b1094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b1098: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x2B1098u;
    {
        const bool branch_taken_0x2b1098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1098) {
            ctx->pc = 0x2B0F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0f64;
        }
    }
    ctx->pc = 0x2B10A0u;
    // 0x2b10a0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x2B10A0u;
    {
        const bool branch_taken_0x2b10a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b10a0) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B10A8u;
label_2b10a8:
    // 0x2b10a8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B10A8u;
    SET_GPR_U32(ctx, 31, 0x2B10B0u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B10A8u, 0x2B10B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B10B0u;
label_2b10b0:
    // 0x2b10b0: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2b10b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2b10b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b10b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b10b8: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2b10b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2b10bc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B10BCu;
    {
        const bool branch_taken_0x2b10bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b10bc) {
            ctx->pc = 0x2B10F0u;
            goto label_2b10f0;
        }
    }
    ctx->pc = 0x2B10C4u;
    // 0x2b10c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b10c8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B10C8u;
    {
        const bool branch_taken_0x2b10c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b10c8) {
            ctx->pc = 0x2B10E8u;
            goto label_2b10e8;
        }
    }
    ctx->pc = 0x2B10D0u;
    // 0x2b10d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b10d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b10d4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B10D4u;
    {
        const bool branch_taken_0x2b10d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b10d4) {
            ctx->pc = 0x2B10E8u;
            goto label_2b10e8;
        }
    }
    ctx->pc = 0x2B10DCu;
    // 0x2b10dc: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2B10DCu;
    {
        const bool branch_taken_0x2b10dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b10dc) {
            ctx->pc = 0x2B1000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1000;
        }
    }
    ctx->pc = 0x2B10E4u;
    // 0x2b10e4: 0x0  nop
    ctx->pc = 0x2b10e4u;
    // NOP
label_2b10e8:
    // 0x2b10e8: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x2B10E8u;
    {
        const bool branch_taken_0x2b10e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B10ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B10E8u;
        // 0x2b10ec: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b10e8) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B10F0u;
label_2b10f0:
    // 0x2b10f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b10f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b10f4: 0x0  nop
    ctx->pc = 0x2b10f4u;
    // NOP
    // 0x2b10f8: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2b10f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b10fc: 0x4501ffc0  bc1t        . + 4 + (-0x40 << 2)
    ctx->pc = 0x2B10FCu;
    {
        const bool branch_taken_0x2b10fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b10fc) {
            ctx->pc = 0x2B1000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1000;
        }
    }
    ctx->pc = 0x2B1104u;
    // 0x2b1104: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x2B1104u;
    {
        const bool branch_taken_0x2b1104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1104u;
        // 0x2b1108: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1104) {
            ctx->pc = 0x2B0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0ed8;
        }
    }
    ctx->pc = 0x2B110Cu;
label_2b110c:
    // 0x2b110c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2b110cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b1110: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2b1110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2b1114: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2b1114u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b1118: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b1118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2b111c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2b111cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b1120: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2b1120u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b1124: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2b1124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b1128: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2b1128u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b112c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b112cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b1130: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b1130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b1134: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b1134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1138: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b1138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b113c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B113Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B113Cu;
        // 0x2b1140: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B113Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1144u;
    // 0x2b1144: 0x0  nop
    ctx->pc = 0x2b1144u;
    // NOP
    // 0x2b1148: 0x0  nop
    ctx->pc = 0x2b1148u;
    // NOP
    // 0x2b114c: 0x0  nop
    ctx->pc = 0x2b114cu;
    // NOP
    ctx->pc = 0x2b1150u;
}
