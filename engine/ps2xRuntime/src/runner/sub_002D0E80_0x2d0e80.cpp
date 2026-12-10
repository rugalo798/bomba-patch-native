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

// Function: sub_002D0E80
// Address: 0x2d0e80 - 0x2d1070
void sub_002D0E80_0x2d0e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0E80_0x2d0e80");
#endif

    switch (ctx->pc) {
        case 0x2d0ee8u: goto label_2d0ee8;
        case 0x2d0ef4u: goto label_2d0ef4;
        case 0x2d0f24u: goto label_2d0f24;
        case 0x2d0f28u: goto label_2d0f28;
        case 0x2d0f48u: goto label_2d0f48;
        case 0x2d0f58u: goto label_2d0f58;
        case 0x2d0f64u: goto label_2d0f64;
        case 0x2d0f6cu: goto label_2d0f6c;
        case 0x2d0f78u: goto label_2d0f78;
        case 0x2d0f90u: goto label_2d0f90;
        case 0x2d0f9cu: goto label_2d0f9c;
        case 0x2d0fb8u: goto label_2d0fb8;
        case 0x2d0fc0u: goto label_2d0fc0;
        case 0x2d0fc8u: goto label_2d0fc8;
        case 0x2d0fd4u: goto label_2d0fd4;
        case 0x2d0ff8u: goto label_2d0ff8;
        case 0x2d1008u: goto label_2d1008;
        case 0x2d1014u: goto label_2d1014;
        case 0x2d102cu: goto label_2d102c;
        case 0x2d1034u: goto label_2d1034;
        case 0x2d103cu: goto label_2d103c;
        case 0x2d1048u: goto label_2d1048;
        case 0x2d1050u: goto label_2d1050;
        default: break;
    }

    ctx->pc = 0x2d0e80u;

    // 0x2d0e80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d0e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d0e84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d0e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0e88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d0e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d0e8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d0e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d0e90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d0e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d0e94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d0e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d0e98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d0e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0e9c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d0e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0ea0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d0ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0ea4: 0x10830048  beq         $a0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x2D0EA4u;
    {
        const bool branch_taken_0x2d0ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d0ea4) {
            ctx->pc = 0x2D0FC8u;
            goto label_2d0fc8;
        }
    }
    ctx->pc = 0x2D0EACu;
    // 0x2d0eac: 0x4a00046  bltz        $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2D0EACu;
    {
        const bool branch_taken_0x2d0eac = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2d0eac) {
            ctx->pc = 0x2D0FC8u;
            goto label_2d0fc8;
        }
    }
    ctx->pc = 0x2D0EB4u;
    // 0x2d0eb4: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x2d0eb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2d0eb8: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D0EB8u;
    {
        const bool branch_taken_0x2d0eb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0eb8) {
            ctx->pc = 0x2D0FC8u;
            goto label_2d0fc8;
        }
    }
    ctx->pc = 0x2D0EC0u;
    // 0x2d0ec0: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x2d0ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x2d0ec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d0ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d0ec8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d0ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2d0ecc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2d0eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2d0ed0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0ed4: 0x24425af0  addiu       $v0, $v0, 0x5AF0
    ctx->pc = 0x2d0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23280));
    // 0x2d0ed8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d0ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d0edc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d0edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d0ee0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D0EE0u;
    SET_GPR_U32(ctx, 31, 0x2D0EE8u);
    ctx->pc = 0x2D0EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0EE0u;
    // 0x2d0ee4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D0EE0u, 0x2D0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0EE8u;
label_2d0ee8:
    // 0x2d0ee8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d0ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d0eec: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0EECu;
    {
        const bool branch_taken_0x2d0eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0EECu;
        // 0x2d0ef0: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0eec) {
            ctx->pc = 0x2D0F10u;
            goto label_2d0f10;
        }
    }
    ctx->pc = 0x2D0EF4u;
label_2d0ef4:
    // 0x2d0ef4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d0ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0ef8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d0ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d0efc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d0efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d0f00: 0x0  nop
    ctx->pc = 0x2d0f00u;
    // NOP
    // 0x2d0f04: 0x0  nop
    ctx->pc = 0x2d0f04u;
    // NOP
    // 0x2d0f08: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0F08u;
    {
        const bool branch_taken_0x2d0f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0f08) {
            ctx->pc = 0x2D0EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0ef4;
        }
    }
    ctx->pc = 0x2D0F10u;
label_2d0f10:
    // 0x2d0f10: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0f14: 0x5080002f  beql        $a0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D0F14u;
    {
        const bool branch_taken_0x2d0f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0f14) {
            ctx->pc = 0x2D0F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0F14u;
            // 0x2d0f18: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0FD4u;
            goto label_2d0fd4;
        }
    }
    ctx->pc = 0x2D0F1Cu;
    // 0x2d0f1c: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D0F1Cu;
    SET_GPR_U32(ctx, 31, 0x2D0F24u);
    ctx->pc = 0x2D0F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F1Cu;
    // 0x2d0f20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D0F1Cu, 0x2D0F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F24u;
label_2d0f24:
    // 0x2d0f24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d0f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d0f28:
    // 0x2d0f28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0f2c: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d0f30: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d0f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d0f34: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d0f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d0f38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d0f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d0f3c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d0f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d0f40: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D0F40u;
    SET_GPR_U32(ctx, 31, 0x2D0F48u);
    ctx->pc = 0x2D0F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F40u;
    // 0x2d0f44: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D0F40u, 0x2D0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F48u;
label_2d0f48:
    // 0x2d0f48: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0f4c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2d0f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d0f50: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D0F50u;
    SET_GPR_U32(ctx, 31, 0x2D0F58u);
    ctx->pc = 0x2D0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F50u;
    // 0x2d0f54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D0F50u, 0x2D0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F58u;
label_2d0f58:
    // 0x2d0f58: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0f5c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0F5Cu;
    SET_GPR_U32(ctx, 31, 0x2D0F64u);
    ctx->pc = 0x2D0F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F5Cu;
    // 0x2d0f60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0F5Cu, 0x2D0F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F64u;
label_2d0f64:
    // 0x2d0f64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0f68: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0f6c:
    // 0x2d0f6c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d0f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d0f70: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0F70u;
    SET_GPR_U32(ctx, 31, 0x2D0F78u);
    ctx->pc = 0x2D0F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F70u;
    // 0x2d0f74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0F70u, 0x2D0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F78u;
label_2d0f78:
    // 0x2d0f78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0f78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0f7c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0f7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0f80: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0F80u;
    {
        const bool branch_taken_0x2d0f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0F80u;
        // 0x2d0f84: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0f80) {
            ctx->pc = 0x2D0F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0f6c;
        }
    }
    ctx->pc = 0x2D0F88u;
    // 0x2d0f88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0f88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0f8c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0f90:
    // 0x2d0f90: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2d0f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d0f94: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0F94u;
    SET_GPR_U32(ctx, 31, 0x2D0F9Cu);
    ctx->pc = 0x2D0F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F94u;
    // 0x2d0f98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0F94u, 0x2D0F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F9Cu;
label_2d0f9c:
    // 0x2d0f9c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0fa0: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0fa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0fa4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0FA4u;
    {
        const bool branch_taken_0x2d0fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0FA4u;
        // 0x2d0fa8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0fa4) {
            ctx->pc = 0x2D0F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0f90;
        }
    }
    ctx->pc = 0x2D0FACu;
    // 0x2d0fac: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2d0facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2d0fb0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0FB0u;
    SET_GPR_U32(ctx, 31, 0x2D0FB8u);
    ctx->pc = 0x2D0FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0FB0u;
    // 0x2d0fb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0FB0u, 0x2D0FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0FB8u;
label_2d0fb8:
    // 0x2d0fb8: 0xc0b441c  jal         func_2D1070
    ctx->pc = 0x2D0FB8u;
    SET_GPR_U32(ctx, 31, 0x2D0FC0u);
    ctx->pc = 0x2D0FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0FB8u;
    // 0x2d0fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1070u, 0x2D0FB8u, 0x2D0FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0FC0u;
label_2d0fc0:
    // 0x2d0fc0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2D0FC0u;
    {
        const bool branch_taken_0x2d0fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0FC0u;
        // 0x2d0fc4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0fc0) {
            ctx->pc = 0x2D1054u;
            goto label_2d1054;
        }
    }
    ctx->pc = 0x2D0FC8u;
label_2d0fc8:
    // 0x2d0fc8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d0fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d0fcc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2D0FCCu;
    {
        const bool branch_taken_0x2d0fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0FCCu;
        // 0x2d0fd0: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0fcc) {
            ctx->pc = 0x2D1050u;
            goto label_2d1050;
        }
    }
    ctx->pc = 0x2D0FD4u;
label_2d0fd4:
    // 0x2d0fd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d0fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0fd8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d0fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0fdc: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D0FDCu;
    {
        const bool branch_taken_0x2d0fdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d0fdc) {
            ctx->pc = 0x2D0FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0FDCu;
            // 0x2d0fe0: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0FE8u;
            goto label_2d0fe8;
        }
    }
    ctx->pc = 0x2D0FE4u;
    // 0x2d0fe4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d0fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d0fe8:
    // 0x2d0fe8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d0fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d0fec: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2d0fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d0ff0: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D0FF0u;
    SET_GPR_U32(ctx, 31, 0x2D0FF8u);
    ctx->pc = 0x2D0FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0FF0u;
    // 0x2d0ff4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D0FF0u, 0x2D0FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0FF8u;
label_2d0ff8:
    // 0x2d0ff8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d0ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d0ffc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1000: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D1000u;
    SET_GPR_U32(ctx, 31, 0x2D1008u);
    ctx->pc = 0x2D1004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1000u;
    // 0x2d1004: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D1000u, 0x2D1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1008u;
label_2d1008:
    // 0x2d1008: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d100c: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D100Cu;
    SET_GPR_U32(ctx, 31, 0x2D1014u);
    ctx->pc = 0x2D1010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D100Cu;
    // 0x2d1010: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D100Cu, 0x2D1014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1014u;
label_2d1014:
    // 0x2d1014: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d1014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d1018: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1018u;
    {
        const bool branch_taken_0x2d1018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1018) {
            ctx->pc = 0x2D101Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1018u;
            // 0x2d101c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1034u;
            goto label_2d1034;
        }
    }
    ctx->pc = 0x2D1020u;
    // 0x2d1020: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d1020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1024: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1024u;
    SET_GPR_U32(ctx, 31, 0x2D102Cu);
    ctx->pc = 0x2D1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1024u;
    // 0x2d1028: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1024u, 0x2D102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D102Cu;
label_2d102c:
    // 0x2d102c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D102Cu;
    {
        const bool branch_taken_0x2d102c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D102Cu;
        // 0x2d1030: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d102c) {
            ctx->pc = 0x2D1040u;
            goto label_2d1040;
        }
    }
    ctx->pc = 0x2D1034u;
label_2d1034:
    // 0x2d1034: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1034u;
    SET_GPR_U32(ctx, 31, 0x2D103Cu);
    ctx->pc = 0x2D1038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1034u;
    // 0x2d1038: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1034u, 0x2D103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D103Cu;
label_2d103c:
    // 0x2d103c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d103cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d1040:
    // 0x2d1040: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D1040u;
    SET_GPR_U32(ctx, 31, 0x2D1048u);
    ctx->pc = 0x2D1044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1040u;
    // 0x2d1044: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D1040u, 0x2D1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1048u;
label_2d1048:
    // 0x2d1048: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2D1048u;
    {
        const bool branch_taken_0x2d1048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1048u;
        // 0x2d104c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1048) {
            ctx->pc = 0x2D0F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0f28;
        }
    }
    ctx->pc = 0x2D1050u;
label_2d1050:
    // 0x2d1050: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d1050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d1054:
    // 0x2d1054: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d1054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d1058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d105c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d105cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1060: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1060u;
        // 0x2d1064: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1068u;
    // 0x2d1068: 0x0  nop
    ctx->pc = 0x2d1068u;
    // NOP
    // 0x2d106c: 0x0  nop
    ctx->pc = 0x2d106cu;
    // NOP
    ctx->pc = 0x2d1070u;
}
