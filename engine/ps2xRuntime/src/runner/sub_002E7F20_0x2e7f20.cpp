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

// Function: sub_002E7F20
// Address: 0x2e7f20 - 0x2e7ff0
void sub_002E7F20_0x2e7f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7F20_0x2e7f20");
#endif

    switch (ctx->pc) {
        case 0x2e7f34u: goto label_2e7f34;
        case 0x2e7f5cu: goto label_2e7f5c;
        case 0x2e7f78u: goto label_2e7f78;
        case 0x2e7f84u: goto label_2e7f84;
        case 0x2e7f8cu: goto label_2e7f8c;
        case 0x2e7f94u: goto label_2e7f94;
        case 0x2e7fbcu: goto label_2e7fbc;
        case 0x2e7fccu: goto label_2e7fcc;
        default: break;
    }

    ctx->pc = 0x2e7f20u;

    // 0x2e7f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7f2c: 0xc2e916c  jal         func_BA45B0
    ctx->pc = 0x2E7F2Cu;
    SET_GPR_U32(ctx, 31, 0x2E7F34u);
    ctx->pc = 0x2E7F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7F2Cu;
    // 0x2e7f30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA45B0u, 0x2E7F2Cu, 0x2E7F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7F34u;
label_2e7f34:
    // 0x2e7f34: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e7f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2e7f38: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e7f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2e7f3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e7f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e7f40: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E7F40u;
    {
        const bool branch_taken_0x2e7f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7f40) {
            ctx->pc = 0x2E7F5Cu;
            goto label_2e7f5c;
        }
    }
    ctx->pc = 0x2E7F48u;
    // 0x2e7f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7f4c: 0x50620022  beql        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2E7F4Cu;
    {
        const bool branch_taken_0x2e7f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7f4c) {
            ctx->pc = 0x2E7F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7F4Cu;
            // 0x2e7f50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7FD8u;
            goto label_2e7fd8;
        }
    }
    ctx->pc = 0x2E7F54u;
    // 0x2e7f54: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E7F54u;
    {
        const bool branch_taken_0x2e7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F54u;
        // 0x2e7f58: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7f54) {
            ctx->pc = 0x2E7F7Cu;
            goto label_2e7f7c;
        }
    }
    ctx->pc = 0x2E7F5Cu;
label_2e7f5c:
    // 0x2e7f5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e7f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e7f60: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x2e7f60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x2e7f64: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2e7f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e7f68: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E7F68u;
    {
        const bool branch_taken_0x2e7f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7f68) {
            ctx->pc = 0x2E7F84u;
            goto label_2e7f84;
        }
    }
    ctx->pc = 0x2E7F70u;
    // 0x2e7f70: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2E7F70u;
    {
        const bool branch_taken_0x2e7f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F70u;
        // 0x2e7f74: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7f70) {
            ctx->pc = 0x2E7FD8u;
            goto label_2e7fd8;
        }
    }
    ctx->pc = 0x2E7F78u;
label_2e7f78:
    // 0x2e7f78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e7f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e7f7c:
    // 0x2e7f7c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2E7F7Cu;
    {
        const bool branch_taken_0x2e7f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F7Cu;
        // 0x2e7f80: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7f7c) {
            ctx->pc = 0x2E7FDCu;
            goto label_2e7fdc;
        }
    }
    ctx->pc = 0x2E7F84u;
label_2e7f84:
    // 0x2e7f84: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2E7F84u;
    SET_GPR_U32(ctx, 31, 0x2E7F8Cu);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2E7F84u, 0x2E7F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7F8Cu;
label_2e7f8c:
    // 0x2e7f8c: 0xc2d1140  jal         func_B44500
    ctx->pc = 0x2E7F8Cu;
    SET_GPR_U32(ctx, 31, 0x2E7F94u);
    ctx->pc = 0x2E7F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7F8Cu;
    // 0x2e7f90: 0x24500620  addiu       $s0, $v0, 0x620 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1568));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2E7F8Cu, 0x2E7F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7F94u;
label_2e7f94:
    // 0x2e7f94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2e7f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e7f98: 0x5044000f  beql        $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2E7F98u;
    {
        const bool branch_taken_0x2e7f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2e7f98) {
            ctx->pc = 0x2E7F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7F98u;
            // 0x2e7f9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7FD8u;
            goto label_2e7fd8;
        }
    }
    ctx->pc = 0x2E7FA0u;
    // 0x2e7fa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e7fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7fa4: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E7FA4u;
    {
        const bool branch_taken_0x2e7fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e7fa4) {
            ctx->pc = 0x2E7FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7FA4u;
            // 0x2e7fa8: 0x92030001  lbu         $v1, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7FCCu;
            goto label_2e7fcc;
        }
    }
    ctx->pc = 0x2E7FACu;
    // 0x2e7fac: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7FACu;
    {
        const bool branch_taken_0x2e7fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7fac) {
            ctx->pc = 0x2E7FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7FACu;
            // 0x2e7fb0: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7FBCu;
            goto label_2e7fbc;
        }
    }
    ctx->pc = 0x2E7FB4u;
    // 0x2e7fb4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E7FB4u;
    {
        const bool branch_taken_0x2e7fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7fb4) {
            ctx->pc = 0x2E7F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e7f78;
        }
    }
    ctx->pc = 0x2E7FBCu;
label_2e7fbc:
    // 0x2e7fbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e7fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e7fc0: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x2e7fc0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2e7fc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E7FC4u;
    {
        const bool branch_taken_0x2e7fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FC4u;
        // 0x2e7fc8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7fc4) {
            ctx->pc = 0x2E7FD8u;
            goto label_2e7fd8;
        }
    }
    ctx->pc = 0x2E7FCCu;
label_2e7fcc:
    // 0x2e7fcc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e7fd0: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x2e7fd0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2e7fd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e7fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e7fd8:
    // 0x2e7fd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7fdc:
    // 0x2e7fdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FE0u;
        // 0x2e7fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7FE8u;
    // 0x2e7fe8: 0x0  nop
    ctx->pc = 0x2e7fe8u;
    // NOP
    // 0x2e7fec: 0x0  nop
    ctx->pc = 0x2e7fecu;
    // NOP
    ctx->pc = 0x2e7ff0u;
}
