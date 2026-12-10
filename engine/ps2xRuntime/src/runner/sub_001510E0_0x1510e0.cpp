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

// Function: sub_001510E0
// Address: 0x1510e0 - 0x1512d8
void sub_001510E0_0x1510e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001510E0_0x1510e0");
#endif

    switch (ctx->pc) {
        case 0x1510f0u: goto label_1510f0;
        case 0x151138u: goto label_151138;
        case 0x1511e8u: goto label_1511e8;
        case 0x151220u: goto label_151220;
        case 0x151248u: goto label_151248;
        case 0x1512b0u: goto label_1512b0;
        default: break;
    }

    ctx->pc = 0x1510e0u;

    // 0x1510e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1510e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1510e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1510e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1510e8: 0xc056ef6  jal         func_15BBD8
    ctx->pc = 0x1510E8u;
    SET_GPR_U32(ctx, 31, 0x1510F0u);
    ctx->pc = 0x1510ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1510E8u;
    // 0x1510ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BBD8u, 0x1510E8u, 0x1510F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1510F0u;
label_1510f0:
    // 0x1510f0: 0xf  sync
    ctx->pc = 0x1510f0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1510f4: 0x42000038  ei
    ctx->pc = 0x1510f4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1510f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1510f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1510fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1510FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510FCu;
        // 0x151100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151104u;
    // 0x151104: 0x0  nop
    ctx->pc = 0x151104u;
    // NOP
    // 0x151108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15110c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15110cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x151110: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x151114: 0x24509210  addiu       $s0, $v0, -0x6DF0
    ctx->pc = 0x151114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939152));
    // 0x151118: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x151118u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x359210u));
    // 0x15111c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15111Cu;
    {
        const bool branch_taken_0x15111c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15111Cu;
        // 0x151120: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15111c) {
            ctx->pc = 0x15113Cu;
            goto label_15113c;
        }
    }
    ctx->pc = 0x151124u;
    // 0x151124: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x151124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x151128: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15112c: 0x24849218  addiu       $a0, $a0, -0x6DE8
    ctx->pc = 0x15112cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939160));
    // 0x151130: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x151130u;
    SET_GPR_U32(ctx, 31, 0x151138u);
    ctx->pc = 0x151134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151130u;
    // 0x151134: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x151130u, 0x151138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151138u;
label_151138:
    // 0x151138: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x151138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15113c:
    // 0x15113c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15113cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x151140: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x151140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x151144: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x151144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x151148: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15114c: 0x3e00008  jr          $ra
    ctx->pc = 0x15114Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15114Cu;
        // 0x151150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15114Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151154u;
    // 0x151154: 0x0  nop
    ctx->pc = 0x151154u;
    // NOP
    // 0x151158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15115c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15115cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x151160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x151164: 0x24639210  addiu       $v1, $v1, -0x6DF0
    ctx->pc = 0x151164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939152));
    // 0x151168: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x151168u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x359210u));
    // 0x15116c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15116cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x151170: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x151170u;
    {
        const bool branch_taken_0x151170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151170u;
        // 0x151174: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151170) {
            ctx->pc = 0x151198u;
            goto label_151198;
        }
    }
    ctx->pc = 0x151178u;
    // 0x151178: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x151178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15117c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15117cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151184: 0x24849218  addiu       $a0, $a0, -0x6DE8
    ctx->pc = 0x151184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939160));
    // 0x151188: 0x24060300  addiu       $a2, $zero, 0x300
    ctx->pc = 0x151188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x15118c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x15118Cu;
    ctx->pc = 0x151190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15118Cu;
    // 0x151190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x151194u;
    // 0x151194: 0x0  nop
    ctx->pc = 0x151194u;
    // NOP
label_151198:
    // 0x151198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15119c: 0x3e00008  jr          $ra
    ctx->pc = 0x15119Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1511A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15119Cu;
        // 0x1511a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15119Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1511A4u;
    // 0x1511a4: 0x0  nop
    ctx->pc = 0x1511a4u;
    // NOP
    // 0x1511a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1511a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1511ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1511acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1511b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1511b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1511b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1511b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1511b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1511b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1511bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1511bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1511c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1511c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1511c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1511c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1511c8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1511c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1511cc: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x1511ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x1511d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1511d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1511d4: 0x26839218  addiu       $v1, $s4, -0x6DE8
    ctx->pc = 0x1511d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939160));
    // 0x1511d8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1511d8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x359218u));
    // 0x1511dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1511DCu;
    {
        const bool branch_taken_0x1511dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1511E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511DCu;
        // 0x1511e0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1511dc) {
            ctx->pc = 0x15120Cu;
            goto label_15120c;
        }
    }
    ctx->pc = 0x1511E4u;
    // 0x1511e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1511e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1511e8:
    // 0x1511e8: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x1511e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1511ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1511ECu;
    {
        const bool branch_taken_0x1511ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1511F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1511ECu;
        // 0x1511f0: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1511ec) {
            ctx->pc = 0x15120Cu;
            goto label_15120c;
        }
    }
    ctx->pc = 0x1511F4u;
    // 0x1511f4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1511f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1511f8: 0x0  nop
    ctx->pc = 0x1511f8u;
    // NOP
    // 0x1511fc: 0x0  nop
    ctx->pc = 0x1511fcu;
    // NOP
    // 0x151200: 0x0  nop
    ctx->pc = 0x151200u;
    // NOP
    // 0x151204: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x151204u;
    {
        const bool branch_taken_0x151204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151204) {
            ctx->pc = 0x151208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151204u;
            // 0x151208: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1511E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1511e8;
        }
    }
    ctx->pc = 0x15120Cu;
label_15120c:
    // 0x15120c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x15120cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x151210: 0x12030028  beq         $s0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x151210u;
    {
        const bool branch_taken_0x151210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x151214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151210u;
        // 0x151214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151210) {
            ctx->pc = 0x1512B4u;
            goto label_1512b4;
        }
    }
    ctx->pc = 0x151218u;
    // 0x151218: 0xc05549a  jal         func_155268
    ctx->pc = 0x151218u;
    SET_GPR_U32(ctx, 31, 0x151220u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x151218u, 0x151220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151220u;
label_151220:
    // 0x151220: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x151220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x151224: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x151224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x151228: 0x26839218  addiu       $v1, $s4, -0x6DE8
    ctx->pc = 0x151228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939160));
    // 0x15122c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15122cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151230: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x151230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151234: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x151234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151238: 0x1a200010  blez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x151238u;
    {
        const bool branch_taken_0x151238 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x15123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151238u;
        // 0x15123c: 0xa2110002  sb          $s1, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151238) {
            ctx->pc = 0x15127Cu;
            goto label_15127c;
        }
    }
    ctx->pc = 0x151240u;
    // 0x151240: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x151240u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x151244: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x151244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_151248:
    // 0x151248: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x151248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x15124c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x15124cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x151250: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x151250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x151254: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x151254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x151258: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x151258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15125c: 0x111282a  slt         $a1, $t0, $s1
    ctx->pc = 0x15125cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x151260: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x151260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x151264: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x151264u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x151268: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x151268u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x15126c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15126cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x151270: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x151270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x151274: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x151274u;
    {
        const bool branch_taken_0x151274 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x151278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151274u;
        // 0x151278: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151274) {
            ctx->pc = 0x151248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151248;
        }
    }
    ctx->pc = 0x15127Cu;
label_15127c:
    // 0x15127c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x15127cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x151280: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x151280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x151284: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x151284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x151288: 0x3402ac44  ori         $v0, $zero, 0xAC44
    ctx->pc = 0x151288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44100);
    // 0x15128c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151290: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x151290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x151294: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x151294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x151298: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x151298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x15129c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x15129cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1512a0: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x1512a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1512a4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1512a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1512a8: 0xc0554a0  jal         func_155280
    ctx->pc = 0x1512A8u;
    SET_GPR_U32(ctx, 31, 0x1512B0u);
    ctx->pc = 0x1512ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1512A8u;
    // 0x1512ac: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1512A8u, 0x1512B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1512B0u;
label_1512b0:
    // 0x1512b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1512b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1512b4:
    // 0x1512b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1512b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1512b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1512b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1512bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1512bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1512c0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1512c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1512c4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1512c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1512c8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1512c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1512cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1512CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1512D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512CCu;
        // 0x1512d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1512CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1512D4u;
    // 0x1512d4: 0x0  nop
    ctx->pc = 0x1512d4u;
    // NOP
    ctx->pc = 0x1512d8u;
}
