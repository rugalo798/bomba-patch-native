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

// Function: sub_001532E0
// Address: 0x1532e0 - 0x153400
void sub_001532E0_0x1532e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001532E0_0x1532e0");
#endif

    switch (ctx->pc) {
        case 0x153328u: goto label_153328;
        case 0x15337cu: goto label_15337c;
        case 0x153388u: goto label_153388;
        case 0x153398u: goto label_153398;
        case 0x1533a0u: goto label_1533a0;
        case 0x1533d8u: goto label_1533d8;
        default: break;
    }

    ctx->pc = 0x1532e0u;

    // 0x1532e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1532e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1532e4: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x1532e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x1532e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1532e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1532ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1532ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1532f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1532f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1532f4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1532f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1532f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1532f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1532fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1532fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153300: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x153300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x153304: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x153304u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153308: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15330c: 0x25039760  addiu       $v1, $t0, -0x68A0
    ctx->pc = 0x15330cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940512));
    // 0x153310: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x153310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x153314: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x153314u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x359760u));
    // 0x153318: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x153318u;
    {
        const bool branch_taken_0x153318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153318u;
        // 0x15331c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153318) {
            ctx->pc = 0x15334Cu;
            goto label_15334c;
        }
    }
    ctx->pc = 0x153320u;
    // 0x153320: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x153320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x153324: 0x0  nop
    ctx->pc = 0x153324u;
    // NOP
label_153328:
    // 0x153328: 0x28a20010  slti        $v0, $a1, 0x10
    ctx->pc = 0x153328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15332c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15332Cu;
    {
        const bool branch_taken_0x15332c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15332Cu;
        // 0x153330: 0x24630104  addiu       $v1, $v1, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15332c) {
            ctx->pc = 0x15334Cu;
            goto label_15334c;
        }
    }
    ctx->pc = 0x153334u;
    // 0x153334: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x153334u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153338: 0x0  nop
    ctx->pc = 0x153338u;
    // NOP
    // 0x15333c: 0x0  nop
    ctx->pc = 0x15333cu;
    // NOP
    // 0x153340: 0x0  nop
    ctx->pc = 0x153340u;
    // NOP
    // 0x153344: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x153344u;
    {
        const bool branch_taken_0x153344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153344) {
            ctx->pc = 0x153348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153344u;
            // 0x153348: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153328;
        }
    }
    ctx->pc = 0x15334Cu;
label_15334c:
    // 0x15334c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x15334cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x153350: 0x10a30022  beq         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x153350u;
    {
        const bool branch_taken_0x153350 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x153354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153350u;
        // 0x153354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153350) {
            ctx->pc = 0x1533DCu;
            goto label_1533dc;
        }
    }
    ctx->pc = 0x153358u;
    // 0x153358: 0x51180  sll         $v0, $a1, 6
    ctx->pc = 0x153358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x15335c: 0x25039760  addiu       $v1, $t0, -0x68A0
    ctx->pc = 0x15335cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294940512));
    // 0x153360: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x153360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x153364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x153364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153368: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x153368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15336c: 0x24060104  addiu       $a2, $zero, 0x104
    ctx->pc = 0x15336cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x153370: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x153370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x153374: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x153374u;
    SET_GPR_U32(ctx, 31, 0x15337Cu);
    ctx->pc = 0x153378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153374u;
    // 0x153378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x153374u, 0x15337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15337Cu;
label_15337c:
    // 0x15337c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15337cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153380: 0xc0594a6  jal         func_165298
    ctx->pc = 0x153380u;
    SET_GPR_U32(ctx, 31, 0x153388u);
    ctx->pc = 0x153384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153380u;
    // 0x153384: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165298u, 0x153380u, 0x153388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153388u;
label_153388:
    // 0x153388: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x153388u;
    {
        const bool branch_taken_0x153388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153388u;
        // 0x15338c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153388) {
            ctx->pc = 0x1533A0u;
            goto label_1533a0;
        }
    }
    ctx->pc = 0x153390u;
    // 0x153390: 0xc054d00  jal         func_153400
    ctx->pc = 0x153390u;
    SET_GPR_U32(ctx, 31, 0x153398u);
    ctx->pc = 0x153394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153390u;
    // 0x153394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153400u, 0x153390u, 0x153398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153398u;
label_153398:
    // 0x153398: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x153398u;
    {
        const bool branch_taken_0x153398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153398u;
        // 0x15339c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153398) {
            ctx->pc = 0x1533DCu;
            goto label_1533dc;
        }
    }
    ctx->pc = 0x1533A0u;
label_1533a0:
    // 0x1533a0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x1533a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x1533a4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x1533a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x1533a8: 0x24423258  addiu       $v0, $v0, 0x3258
    ctx->pc = 0x1533a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12888));
    // 0x1533ac: 0x24633288  addiu       $v1, $v1, 0x3288
    ctx->pc = 0x1533acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12936));
    // 0x1533b0: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x1533b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x1533b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1533b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1533b8: 0xae140038  sw          $s4, 0x38($s0)
    ctx->pc = 0x1533b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 20));
    // 0x1533bc: 0xae13003c  sw          $s3, 0x3C($s0)
    ctx->pc = 0x1533bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 19));
    // 0x1533c0: 0xae110040  sw          $s1, 0x40($s0)
    ctx->pc = 0x1533c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 17));
    // 0x1533c4: 0xae120044  sw          $s2, 0x44($s0)
    ctx->pc = 0x1533c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 18));
    // 0x1533c8: 0xae030080  sw          $v1, 0x80($s0)
    ctx->pc = 0x1533c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
    // 0x1533cc: 0xae10007c  sw          $s0, 0x7C($s0)
    ctx->pc = 0x1533ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 16));
    // 0x1533d0: 0xc054caa  jal         func_1532A8
    ctx->pc = 0x1533D0u;
    SET_GPR_U32(ctx, 31, 0x1533D8u);
    ctx->pc = 0x1533D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1533D0u;
    // 0x1533d4: 0xae100084  sw          $s0, 0x84($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1532A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532A8u, 0x1533D0u, 0x1533D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533D8u;
label_1533d8:
    // 0x1533d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1533d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1533dc:
    // 0x1533dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1533dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1533e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1533e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1533e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1533e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1533e8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1533e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1533ec: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1533ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1533f0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1533f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1533f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1533F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1533F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1533F4u;
        // 0x1533f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1533F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1533FCu;
    // 0x1533fc: 0x0  nop
    ctx->pc = 0x1533fcu;
    // NOP
    ctx->pc = 0x153400u;
}
