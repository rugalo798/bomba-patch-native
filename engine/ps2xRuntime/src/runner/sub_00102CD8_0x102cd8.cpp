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

// Function: sub_00102CD8
// Address: 0x102cd8 - 0x102fd8
void sub_00102CD8_0x102cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102CD8_0x102cd8");
#endif

    switch (ctx->pc) {
        case 0x102cecu: goto label_102cec;
        case 0x102d00u: goto label_102d00;
        case 0x102d34u: goto label_102d34;
        case 0x102d70u: goto label_102d70;
        case 0x102d84u: goto label_102d84;
        case 0x102da4u: goto label_102da4;
        case 0x102dc0u: goto label_102dc0;
        case 0x102dd4u: goto label_102dd4;
        case 0x102de8u: goto label_102de8;
        case 0x102dfcu: goto label_102dfc;
        case 0x102e10u: goto label_102e10;
        case 0x102e24u: goto label_102e24;
        case 0x102e30u: goto label_102e30;
        case 0x102e44u: goto label_102e44;
        case 0x102e90u: goto label_102e90;
        case 0x102eb0u: goto label_102eb0;
        case 0x102ec8u: goto label_102ec8;
        case 0x102ee4u: goto label_102ee4;
        case 0x102f0cu: goto label_102f0c;
        case 0x102f28u: goto label_102f28;
        case 0x102f3cu: goto label_102f3c;
        case 0x102f50u: goto label_102f50;
        case 0x102f64u: goto label_102f64;
        case 0x102f78u: goto label_102f78;
        case 0x102f8cu: goto label_102f8c;
        case 0x102f90u: goto label_102f90;
        case 0x102facu: goto label_102fac;
        default: break;
    }

    ctx->pc = 0x102cd8u;

    // 0x102cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102cdc: 0x2405043a  addiu       $a1, $zero, 0x43A
    ctx->pc = 0x102cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1082));
    // 0x102ce0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102ce4: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102CE4u;
    SET_GPR_U32(ctx, 31, 0x102CECu);
    ctx->pc = 0x102CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102CE4u;
    // 0x102ce8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102CE4u, 0x102CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102CECu;
label_102cec:
    // 0x102cec: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x102cecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102cf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x102CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CF4u;
        // 0x102cf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102CFCu;
    // 0x102cfc: 0x0  nop
    ctx->pc = 0x102cfcu;
    // NOP
label_102d00:
    // 0x102d00: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x102d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x102d04: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x102d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
    // 0x102d08: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x102d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x102d0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x102d0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102d10: 0xffbe0110  sd          $fp, 0x110($sp)
    ctx->pc = 0x102d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 30));
    // 0x102d14: 0xffb70100  sd          $s7, 0x100($sp)
    ctx->pc = 0x102d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 23));
    // 0x102d18: 0xffb600f0  sd          $s6, 0xF0($sp)
    ctx->pc = 0x102d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 22));
    // 0x102d1c: 0xffb500e0  sd          $s5, 0xE0($sp)
    ctx->pc = 0x102d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 21));
    // 0x102d20: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x102d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
    // 0x102d24: 0xffb300c0  sd          $s3, 0xC0($sp)
    ctx->pc = 0x102d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 19));
    // 0x102d28: 0xffb100a0  sd          $s1, 0xA0($sp)
    ctx->pc = 0x102d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 17));
    // 0x102d2c: 0xc040aa0  jal         func_102A80
    ctx->pc = 0x102D2Cu;
    SET_GPR_U32(ctx, 31, 0x102D34u);
    ctx->pc = 0x102D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102D2Cu;
    // 0x102d30: 0xffb00090  sd          $s0, 0x90($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A80u, 0x102D2Cu, 0x102D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102D34u;
label_102d34:
    // 0x102d34: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x102D34u;
    {
        const bool branch_taken_0x102d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x102D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D34u;
        // 0x102d38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102d34) {
            ctx->pc = 0x102E5Cu;
            goto label_102e5c;
        }
    }
    ctx->pc = 0x102D3Cu;
    // 0x102d3c: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x102d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x102d40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x102d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102d44: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x102d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x102d48: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x102d48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x102d4c: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x102d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x102d50: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x102d50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x102d54: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x102d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x102d58: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x102d58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x102d5c: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x102d5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x102d60: 0x27be0070  addiu       $fp, $sp, 0x70
    ctx->pc = 0x102d60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x102d64: 0x2653021c  addiu       $s3, $s2, 0x21C
    ctx->pc = 0x102d64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 540));
    // 0x102d68: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x102d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102d6c: 0x0  nop
    ctx->pc = 0x102d6cu;
    // NOP
label_102d70:
    // 0x102d70: 0x26250400  addiu       $a1, $s1, 0x400
    ctx->pc = 0x102d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x102d74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x102d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102d78: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x102d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x102d7c: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102D7Cu;
    SET_GPR_U32(ctx, 31, 0x102D84u);
    ctx->pc = 0x102D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102D7Cu;
    // 0x102d80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102D7Cu, 0x102D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102D84u;
label_102d84:
    // 0x102d84: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x102d84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102d88: 0x2e230020  sltiu       $v1, $s1, 0x20
    ctx->pc = 0x102d88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x102d8c: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x102d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x102d90: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x102D90u;
    {
        const bool branch_taken_0x102d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x102D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D90u;
        // 0x102d94: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102d90) {
            ctx->pc = 0x102D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102d70;
        }
    }
    ctx->pc = 0x102D98u;
    // 0x102d98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x102d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102d9c: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102D9Cu;
    SET_GPR_U32(ctx, 31, 0x102DA4u);
    ctx->pc = 0x102DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102D9Cu;
    // 0x102da0: 0x24050430  addiu       $a1, $zero, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102D9Cu, 0x102DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102DA4u;
label_102da4:
    // 0x102da4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x102da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102da8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x102da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102dac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x102dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102db0: 0x24050431  addiu       $a1, $zero, 0x431
    ctx->pc = 0x102db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1073));
    // 0x102db4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x102db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102db8: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102DB8u;
    SET_GPR_U32(ctx, 31, 0x102DC0u);
    ctx->pc = 0x102DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102DB8u;
    // 0x102dbc: 0xae420200  sw          $v0, 0x200($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102DB8u, 0x102DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102DC0u;
label_102dc0:
    // 0x102dc0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x102dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102dc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x102dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102dc8: 0x24050432  addiu       $a1, $zero, 0x432
    ctx->pc = 0x102dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1074));
    // 0x102dcc: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102DCCu;
    SET_GPR_U32(ctx, 31, 0x102DD4u);
    ctx->pc = 0x102DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102DCCu;
    // 0x102dd0: 0xae420204  sw          $v0, 0x204($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 516), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102DCCu, 0x102DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102DD4u;
label_102dd4:
    // 0x102dd4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x102dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102dd8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x102dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ddc: 0x24050434  addiu       $a1, $zero, 0x434
    ctx->pc = 0x102ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1076));
    // 0x102de0: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102DE0u;
    SET_GPR_U32(ctx, 31, 0x102DE8u);
    ctx->pc = 0x102DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102DE0u;
    // 0x102de4: 0xae420208  sw          $v0, 0x208($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102DE0u, 0x102DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102DE8u;
label_102de8:
    // 0x102de8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x102de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x102dec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x102decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102df0: 0x24050435  addiu       $a1, $zero, 0x435
    ctx->pc = 0x102df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1077));
    // 0x102df4: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102DF4u;
    SET_GPR_U32(ctx, 31, 0x102DFCu);
    ctx->pc = 0x102DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102DF4u;
    // 0x102df8: 0xae42020c  sw          $v0, 0x20C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102DF4u, 0x102DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102DFCu;
label_102dfc:
    // 0x102dfc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x102dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x102e00: 0x24050436  addiu       $a1, $zero, 0x436
    ctx->pc = 0x102e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1078));
    // 0x102e04: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x102e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x102e08: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102E08u;
    SET_GPR_U32(ctx, 31, 0x102E10u);
    ctx->pc = 0x102E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102E08u;
    // 0x102e0c: 0xae420210  sw          $v0, 0x210($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102E08u, 0x102E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102E10u;
label_102e10:
    // 0x102e10: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x102e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x102e14: 0x24050437  addiu       $a1, $zero, 0x437
    ctx->pc = 0x102e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1079));
    // 0x102e18: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x102e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x102e1c: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102E1Cu;
    SET_GPR_U32(ctx, 31, 0x102E24u);
    ctx->pc = 0x102E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102E1Cu;
    // 0x102e20: 0xae420214  sw          $v0, 0x214($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 532), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102E1Cu, 0x102E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102E24u;
label_102e24:
    // 0x102e24: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x102e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x102e28: 0xae420218  sw          $v0, 0x218($s2)
    ctx->pc = 0x102e28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 536), GPR_U32(ctx, 2));
    // 0x102e2c: 0x0  nop
    ctx->pc = 0x102e2cu;
    // NOP
label_102e30:
    // 0x102e30: 0x26250420  addiu       $a1, $s1, 0x420
    ctx->pc = 0x102e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    // 0x102e34: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x102e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102e38: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x102e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x102e3c: 0xc040abc  jal         func_102AF0
    ctx->pc = 0x102E3Cu;
    SET_GPR_U32(ctx, 31, 0x102E44u);
    ctx->pc = 0x102E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102E3Cu;
    // 0x102e40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AF0u, 0x102E3Cu, 0x102E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102E44u;
label_102e44:
    // 0x102e44: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x102e44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x102e48: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x102e48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x102e4c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x102e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x102e50: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x102E50u;
    {
        const bool branch_taken_0x102e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x102E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102E50u;
        // 0x102e54: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102e50) {
            ctx->pc = 0x102E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102e30;
        }
    }
    ctx->pc = 0x102E58u;
    // 0x102e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x102e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102e5c:
    // 0x102e5c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x102e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x102e60: 0xdfbe0110  ld          $fp, 0x110($sp)
    ctx->pc = 0x102e60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x102e64: 0xdfb70100  ld          $s7, 0x100($sp)
    ctx->pc = 0x102e64u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x102e68: 0xdfb600f0  ld          $s6, 0xF0($sp)
    ctx->pc = 0x102e68u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x102e6c: 0xdfb500e0  ld          $s5, 0xE0($sp)
    ctx->pc = 0x102e6cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x102e70: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x102e70u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x102e74: 0xdfb300c0  ld          $s3, 0xC0($sp)
    ctx->pc = 0x102e74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x102e78: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x102e78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x102e7c: 0xdfb100a0  ld          $s1, 0xA0($sp)
    ctx->pc = 0x102e7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x102e80: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x102e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x102e84: 0x3e00008  jr          $ra
    ctx->pc = 0x102E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102E84u;
        // 0x102e88: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102E8Cu;
    // 0x102e8c: 0x0  nop
    ctx->pc = 0x102e8cu;
    // NOP
label_102e90:
    // 0x102e90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x102e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x102e94: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x102e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x102e98: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x102e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x102e9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x102e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ea0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x102ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x102ea4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x102ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x102ea8: 0xc040aa0  jal         func_102A80
    ctx->pc = 0x102EA8u;
    SET_GPR_U32(ctx, 31, 0x102EB0u);
    ctx->pc = 0x102EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102EA8u;
    // 0x102eac: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A80u, 0x102EA8u, 0x102EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102EB0u;
label_102eb0:
    // 0x102eb0: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x102EB0u;
    {
        const bool branch_taken_0x102eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x102EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102EB0u;
        // 0x102eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102eb0) {
            ctx->pc = 0x102FBCu;
            goto label_102fbc;
        }
    }
    ctx->pc = 0x102EB8u;
    // 0x102eb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x102eb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ebc: 0x2653021c  addiu       $s3, $s2, 0x21C
    ctx->pc = 0x102ebcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 540));
    // 0x102ec0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x102ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ec4: 0x0  nop
    ctx->pc = 0x102ec4u;
    // NOP
label_102ec8:
    // 0x102ec8: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x102ec8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x102ecc: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x102eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x102ed0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x102ed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x102ed4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ed8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x102ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x102edc: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102EDCu;
    SET_GPR_U32(ctx, 31, 0x102EE4u);
    ctx->pc = 0x102EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102EDCu;
    // 0x102ee0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102EDCu, 0x102EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102EE4u;
label_102ee4:
    // 0x102ee4: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x102ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x102ee8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x102EE8u;
    {
        const bool branch_taken_0x102ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x102EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102EE8u;
        // 0x102eec: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ee8) {
            ctx->pc = 0x102EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102ec8;
        }
    }
    ctx->pc = 0x102EF0u;
    // 0x102ef0: 0x9e420200  lwu         $v0, 0x200($s2)
    ctx->pc = 0x102ef0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 512)));
    // 0x102ef4: 0x70001ca9  por         $v1, $zero, $zero
    ctx->pc = 0x102ef4u;
    SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x102ef8: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x102ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x102efc: 0x24040430  addiu       $a0, $zero, 0x430
    ctx->pc = 0x102efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    // 0x102f00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f04: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F04u;
    SET_GPR_U32(ctx, 31, 0x102F0Cu);
    ctx->pc = 0x102F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F04u;
    // 0x102f08: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F04u, 0x102F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F0Cu;
label_102f0c:
    // 0x102f0c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x102f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f10: 0x9e420204  lwu         $v0, 0x204($s2)
    ctx->pc = 0x102f10u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 516)));
    // 0x102f14: 0x24040431  addiu       $a0, $zero, 0x431
    ctx->pc = 0x102f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1073));
    // 0x102f18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x102f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f20: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F20u;
    SET_GPR_U32(ctx, 31, 0x102F28u);
    ctx->pc = 0x102F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F20u;
    // 0x102f24: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F20u, 0x102F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F28u;
label_102f28:
    // 0x102f28: 0x9e420208  lwu         $v0, 0x208($s2)
    ctx->pc = 0x102f28u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 520)));
    // 0x102f2c: 0x24040432  addiu       $a0, $zero, 0x432
    ctx->pc = 0x102f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1074));
    // 0x102f30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f34: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F34u;
    SET_GPR_U32(ctx, 31, 0x102F3Cu);
    ctx->pc = 0x102F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F34u;
    // 0x102f38: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F34u, 0x102F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F3Cu;
label_102f3c:
    // 0x102f3c: 0x9e42020c  lwu         $v0, 0x20C($s2)
    ctx->pc = 0x102f3cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x102f40: 0x24040434  addiu       $a0, $zero, 0x434
    ctx->pc = 0x102f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1076));
    // 0x102f44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f48: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F48u;
    SET_GPR_U32(ctx, 31, 0x102F50u);
    ctx->pc = 0x102F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F48u;
    // 0x102f4c: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F48u, 0x102F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F50u;
label_102f50:
    // 0x102f50: 0x9e420210  lwu         $v0, 0x210($s2)
    ctx->pc = 0x102f50u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 528)));
    // 0x102f54: 0x24040435  addiu       $a0, $zero, 0x435
    ctx->pc = 0x102f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1077));
    // 0x102f58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f5c: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F5Cu;
    SET_GPR_U32(ctx, 31, 0x102F64u);
    ctx->pc = 0x102F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F5Cu;
    // 0x102f60: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F5Cu, 0x102F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F64u;
label_102f64:
    // 0x102f64: 0x9e420214  lwu         $v0, 0x214($s2)
    ctx->pc = 0x102f64u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 532)));
    // 0x102f68: 0x24040436  addiu       $a0, $zero, 0x436
    ctx->pc = 0x102f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1078));
    // 0x102f6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f70: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F70u;
    SET_GPR_U32(ctx, 31, 0x102F78u);
    ctx->pc = 0x102F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F70u;
    // 0x102f74: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F70u, 0x102F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F78u;
label_102f78:
    // 0x102f78: 0x9e420218  lwu         $v0, 0x218($s2)
    ctx->pc = 0x102f78u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 536)));
    // 0x102f7c: 0x24040437  addiu       $a0, $zero, 0x437
    ctx->pc = 0x102f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1079));
    // 0x102f80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f84: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102F84u;
    SET_GPR_U32(ctx, 31, 0x102F8Cu);
    ctx->pc = 0x102F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F84u;
    // 0x102f88: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102F84u, 0x102F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F8Cu;
label_102f8c:
    // 0x102f8c: 0x0  nop
    ctx->pc = 0x102f8cu;
    // NOP
label_102f90:
    // 0x102f90: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x102f90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x102f94: 0x26240420  addiu       $a0, $s1, 0x420
    ctx->pc = 0x102f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    // 0x102f98: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x102f98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x102f9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102fa0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x102fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x102fa4: 0xc040aac  jal         func_102AB0
    ctx->pc = 0x102FA4u;
    SET_GPR_U32(ctx, 31, 0x102FACu);
    ctx->pc = 0x102FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102FA4u;
    // 0x102fa8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102AB0u, 0x102FA4u, 0x102FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102FACu;
label_102fac:
    // 0x102fac: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x102facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x102fb0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x102FB0u;
    {
        const bool branch_taken_0x102fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x102FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102FB0u;
        // 0x102fb4: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102fb0) {
            ctx->pc = 0x102F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102f90;
        }
    }
    ctx->pc = 0x102FB8u;
    // 0x102fb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x102fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102fbc:
    // 0x102fbc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x102fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x102fc0: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x102fc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x102fc4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x102fc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x102fc8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x102fc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102fcc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x102fccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x102FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102FD0u;
        // 0x102fd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102FD8u;
}
