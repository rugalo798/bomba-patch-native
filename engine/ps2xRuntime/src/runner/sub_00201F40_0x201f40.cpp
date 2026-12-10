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

// Function: sub_00201F40
// Address: 0x201f40 - 0x202000
void sub_00201F40_0x201f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201F40_0x201f40");
#endif

    switch (ctx->pc) {
        case 0x201f64u: goto label_201f64;
        case 0x201f6cu: goto label_201f6c;
        case 0x201f74u: goto label_201f74;
        case 0x201f80u: goto label_201f80;
        case 0x201f90u: goto label_201f90;
        case 0x201fd0u: goto label_201fd0;
        case 0x201fdcu: goto label_201fdc;
        case 0x201fecu: goto label_201fec;
        default: break;
    }

    ctx->pc = 0x201f40u;

    // 0x201f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201f44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201f48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201f4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201f50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x201f50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201f54: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x201F54u;
    {
        const bool branch_taken_0x201f54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x201F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F54u;
        // 0x201f58: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201f54) {
            ctx->pc = 0x201F6Cu;
            goto label_201f6c;
        }
    }
    ctx->pc = 0x201F5Cu;
    // 0x201f5c: 0xc096bd4  jal         func_25AF50
    ctx->pc = 0x201F5Cu;
    SET_GPR_U32(ctx, 31, 0x201F64u);
    ctx->pc = 0x201F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F5Cu;
    // 0x201f60: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AF50u, 0x201F5Cu, 0x201F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F64u;
label_201f64:
    // 0x201f64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x201F64u;
    {
        const bool branch_taken_0x201f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F64u;
        // 0x201f68: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201f64) {
            ctx->pc = 0x201F94u;
            goto label_201f94;
        }
    }
    ctx->pc = 0x201F6Cu;
label_201f6c:
    // 0x201f6c: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201F6Cu;
    SET_GPR_U32(ctx, 31, 0x201F74u);
    ctx->pc = 0x201F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F6Cu;
    // 0x201f70: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201F6Cu, 0x201F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F74u;
label_201f74:
    // 0x201f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201f78: 0xc085e1c  jal         func_217870
    ctx->pc = 0x201F78u;
    SET_GPR_U32(ctx, 31, 0x201F80u);
    ctx->pc = 0x201F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F78u;
    // 0x201f7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217870u, 0x201F78u, 0x201F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F80u;
label_201f80:
    // 0x201f80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x201f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201f84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201f88: 0xc096bfc  jal         func_25AFF0
    ctx->pc = 0x201F88u;
    SET_GPR_U32(ctx, 31, 0x201F90u);
    ctx->pc = 0x201F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201F88u;
    // 0x201f8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AFF0u, 0x201F88u, 0x201F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201F90u;
label_201f90:
    // 0x201f90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x201f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_201f94:
    // 0x201f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201f98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x201F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201F9Cu;
        // 0x201fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201FA4u;
    // 0x201fa4: 0x0  nop
    ctx->pc = 0x201fa4u;
    // NOP
    // 0x201fa8: 0x0  nop
    ctx->pc = 0x201fa8u;
    // NOP
    // 0x201fac: 0x0  nop
    ctx->pc = 0x201facu;
    // NOP
    // 0x201fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201fb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201fbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x201fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x201fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fc8: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201FC8u;
    SET_GPR_U32(ctx, 31, 0x201FD0u);
    ctx->pc = 0x201FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FC8u;
    // 0x201fcc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201FC8u, 0x201FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FD0u;
label_201fd0:
    // 0x201fd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fd4: 0xc085e1c  jal         func_217870
    ctx->pc = 0x201FD4u;
    SET_GPR_U32(ctx, 31, 0x201FDCu);
    ctx->pc = 0x201FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FD4u;
    // 0x201fd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217870u, 0x201FD4u, 0x201FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FDCu;
label_201fdc:
    // 0x201fdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x201fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fe0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201fe4: 0xc096bfc  jal         func_25AFF0
    ctx->pc = 0x201FE4u;
    SET_GPR_U32(ctx, 31, 0x201FECu);
    ctx->pc = 0x201FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201FE4u;
    // 0x201fe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AFF0u, 0x201FE4u, 0x201FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201FECu;
label_201fec:
    // 0x201fec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x201fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x201FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201FF8u;
        // 0x201ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202000u;
}
