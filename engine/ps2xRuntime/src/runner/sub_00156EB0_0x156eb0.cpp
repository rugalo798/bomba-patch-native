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

// Function: sub_00156EB0
// Address: 0x156eb0 - 0x156f98
void sub_00156EB0_0x156eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156EB0_0x156eb0");
#endif

    switch (ctx->pc) {
        case 0x156ed4u: goto label_156ed4;
        case 0x156ee8u: goto label_156ee8;
        case 0x156ef0u: goto label_156ef0;
        case 0x156ef8u: goto label_156ef8;
        case 0x156f00u: goto label_156f00;
        case 0x156f5cu: goto label_156f5c;
        case 0x156f70u: goto label_156f70;
        case 0x156f78u: goto label_156f78;
        default: break;
    }

    ctx->pc = 0x156eb0u;

    // 0x156eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156eb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156eb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x156eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ebc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156ec0: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x156ec0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x156ec4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x156ec8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x156ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x156ecc: 0xc055be6  jal         func_156F98
    ctx->pc = 0x156ECCu;
    SET_GPR_U32(ctx, 31, 0x156ED4u);
    ctx->pc = 0x156ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156ECCu;
    // 0x156ed0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156F98u, 0x156ECCu, 0x156ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156ED4u;
label_156ed4:
    // 0x156ed4: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x156ED4u;
    {
        const bool branch_taken_0x156ed4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x156ed4) {
            ctx->pc = 0x156EF8u;
            goto label_156ef8;
        }
    }
    ctx->pc = 0x156EDCu;
    // 0x156edc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x156EDCu;
    {
        const bool branch_taken_0x156edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156EDCu;
        // 0x156ee0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156edc) {
            ctx->pc = 0x156F18u;
            goto label_156f18;
        }
    }
    ctx->pc = 0x156EE4u;
    // 0x156ee4: 0x0  nop
    ctx->pc = 0x156ee4u;
    // NOP
label_156ee8:
    // 0x156ee8: 0xc056efc  jal         func_15BBF0
    ctx->pc = 0x156EE8u;
    SET_GPR_U32(ctx, 31, 0x156EF0u);
    ctx->pc = 0x15BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BBF0u, 0x156EE8u, 0x156EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156EF0u;
label_156ef0:
    // 0x156ef0: 0xc055b52  jal         func_156D48
    ctx->pc = 0x156EF0u;
    SET_GPR_U32(ctx, 31, 0x156EF8u);
    ctx->pc = 0x156D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156D48u, 0x156EF0u, 0x156EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156EF8u;
label_156ef8:
    // 0x156ef8: 0xc055e5a  jal         func_157968
    ctx->pc = 0x156EF8u;
    SET_GPR_U32(ctx, 31, 0x156F00u);
    ctx->pc = 0x156EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156EF8u;
    // 0x156efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157968u, 0x156EF8u, 0x156F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156F00u;
label_156f00:
    // 0x156f00: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x156F00u;
    {
        const bool branch_taken_0x156f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x156F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F00u;
        // 0x156f04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f00) {
            ctx->pc = 0x156F10u;
            goto label_156f10;
        }
    }
    ctx->pc = 0x156F08u;
    // 0x156f08: 0x1451fff7  bne         $v0, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x156F08u;
    {
        const bool branch_taken_0x156f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x156F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F08u;
        // 0x156f0c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f08) {
            ctx->pc = 0x156EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156ee8;
        }
    }
    ctx->pc = 0x156F10u;
label_156f10:
    // 0x156f10: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x156f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156f14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_156f18:
    // 0x156f18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156f18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156f1c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156f1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156f20: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x156f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156f24: 0x3e00008  jr          $ra
    ctx->pc = 0x156F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F24u;
        // 0x156f28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156F2Cu;
    // 0x156f2c: 0x0  nop
    ctx->pc = 0x156f2cu;
    // NOP
    // 0x156f30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156f34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156f38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x156f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156f40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x156f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f44: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x156f48: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x156f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f4c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x156f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x156f50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156f54: 0xc0565d4  jal         func_159750
    ctx->pc = 0x156F54u;
    SET_GPR_U32(ctx, 31, 0x156F5Cu);
    ctx->pc = 0x156F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156F54u;
    // 0x156f58: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x156F54u, 0x156F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156F5Cu;
label_156f5c:
    // 0x156f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x156f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x156f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f68: 0xc055be6  jal         func_156F98
    ctx->pc = 0x156F68u;
    SET_GPR_U32(ctx, 31, 0x156F70u);
    ctx->pc = 0x156F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156F68u;
    // 0x156f6c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156F98u, 0x156F68u, 0x156F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156F70u;
label_156f70:
    // 0x156f70: 0xc0565da  jal         func_159768
    ctx->pc = 0x156F70u;
    SET_GPR_U32(ctx, 31, 0x156F78u);
    ctx->pc = 0x156F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156F70u;
    // 0x156f74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x156F70u, 0x156F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156F78u;
label_156f78:
    // 0x156f78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156f78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156f7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x156f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156f80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156f84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156f84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156f88: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x156f88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156f8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x156f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156f90: 0x3e00008  jr          $ra
    ctx->pc = 0x156F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F90u;
        // 0x156f94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156F98u;
}
