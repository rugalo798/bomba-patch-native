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

// Function: sub_00168518
// Address: 0x168518 - 0x168628
void sub_00168518_0x168518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168518_0x168518");
#endif

    switch (ctx->pc) {
        case 0x168544u: goto label_168544;
        case 0x168574u: goto label_168574;
        case 0x16857cu: goto label_16857c;
        case 0x168590u: goto label_168590;
        case 0x1685c8u: goto label_1685c8;
        case 0x1685d0u: goto label_1685d0;
        case 0x1685e4u: goto label_1685e4;
        default: break;
    }

    ctx->pc = 0x168518u;

    // 0x168518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x168518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16851c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16851cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168520: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x168520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x168524: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x168524u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x168528: 0x26647814  addiu       $a0, $s3, 0x7814
    ctx->pc = 0x168528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 30740));
    // 0x16852c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16852cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168530: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168534: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168538: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x168538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16853c: 0xc05d580  jal         func_175600
    ctx->pc = 0x16853Cu;
    SET_GPR_U32(ctx, 31, 0x168544u);
    ctx->pc = 0x168540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16853Cu;
    // 0x168540: 0x245177d8  addiu       $s1, $v0, 0x77D8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175600u, 0x16853Cu, 0x168544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168544u;
label_168544:
    // 0x168544: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x168544u;
    {
        const bool branch_taken_0x168544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168544u;
        // 0x168548: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168544) {
            ctx->pc = 0x1685E8u;
            goto label_1685e8;
        }
    }
    ctx->pc = 0x16854Cu;
    // 0x16854c: 0x82300001  lb          $s0, 0x1($s1)
    ctx->pc = 0x16854cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x168550: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x168550u;
    {
        const bool branch_taken_0x168550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x168554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168550u;
        // 0x168554: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168550) {
            ctx->pc = 0x168594u;
            goto label_168594;
        }
    }
    ctx->pc = 0x168558u;
    // 0x168558: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x16855c: 0x24527818  addiu       $s2, $v0, 0x7818
    ctx->pc = 0x16855cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 30744));
    // 0x168560: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x168560u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x367818u));
    // 0x168564: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168564u;
    {
        const bool branch_taken_0x168564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x168564) {
            ctx->pc = 0x168574u;
            goto label_168574;
        }
    }
    ctx->pc = 0x16856Cu;
    // 0x16856c: 0xc05d27c  jal         func_1749F0
    ctx->pc = 0x16856Cu;
    SET_GPR_U32(ctx, 31, 0x168574u);
    ctx->pc = 0x1749F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749F0u, 0x16856Cu, 0x168574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168574u;
label_168574:
    // 0x168574: 0xc05a054  jal         func_168150
    ctx->pc = 0x168574u;
    SET_GPR_U32(ctx, 31, 0x16857Cu);
    ctx->pc = 0x168578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168574u;
    // 0x168578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168150u, 0x168574u, 0x16857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16857Cu;
label_16857c:
    // 0x16857c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x16857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x168580: 0x54500004  bnel        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x168580u;
    {
        const bool branch_taken_0x168580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x168580) {
            ctx->pc = 0x168584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168580u;
            // 0x168584: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168594u;
            goto label_168594;
        }
    }
    ctx->pc = 0x168588u;
    // 0x168588: 0xc05d29a  jal         func_174A68
    ctx->pc = 0x168588u;
    SET_GPR_U32(ctx, 31, 0x168590u);
    ctx->pc = 0x174A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A68u, 0x168588u, 0x168590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168590u;
label_168590:
    // 0x168590: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x168590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_168594:
    // 0x168594: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x168594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x168598: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x168598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16859c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x16859cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1685a0: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1685A0u;
    {
        const bool branch_taken_0x1685a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1685a0) {
            ctx->pc = 0x1685A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1685A0u;
            // 0x1685a4: 0xae607814  sw          $zero, 0x7814($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 30740), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1685E8u;
            goto label_1685e8;
        }
    }
    ctx->pc = 0x1685A8u;
    // 0x1685a8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1685a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1685ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1685acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1685b0: 0x2470781c  addiu       $s0, $v1, 0x781C
    ctx->pc = 0x1685b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 30748));
    // 0x1685b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1685b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36781Cu));
    // 0x1685b8: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1685B8u;
    {
        const bool branch_taken_0x1685b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1685b8) {
            ctx->pc = 0x1685C8u;
            goto label_1685c8;
        }
    }
    ctx->pc = 0x1685C0u;
    // 0x1685c0: 0xc05d27c  jal         func_1749F0
    ctx->pc = 0x1685C0u;
    SET_GPR_U32(ctx, 31, 0x1685C8u);
    ctx->pc = 0x1749F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749F0u, 0x1685C0u, 0x1685C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685C8u;
label_1685c8:
    // 0x1685c8: 0xc05a0ce  jal         func_168338
    ctx->pc = 0x1685C8u;
    SET_GPR_U32(ctx, 31, 0x1685D0u);
    ctx->pc = 0x1685CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1685C8u;
    // 0x1685cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168338u, 0x1685C8u, 0x1685D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685D0u;
label_1685d0:
    // 0x1685d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1685d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1685d4: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1685D4u;
    {
        const bool branch_taken_0x1685d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1685d4) {
            ctx->pc = 0x1685D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1685D4u;
            // 0x1685d8: 0xae607814  sw          $zero, 0x7814($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 30740), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1685E8u;
            goto label_1685e8;
        }
    }
    ctx->pc = 0x1685DCu;
    // 0x1685dc: 0xc05d29a  jal         func_174A68
    ctx->pc = 0x1685DCu;
    SET_GPR_U32(ctx, 31, 0x1685E4u);
    ctx->pc = 0x174A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A68u, 0x1685DCu, 0x1685E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1685E4u;
label_1685e4:
    // 0x1685e4: 0xae607814  sw          $zero, 0x7814($s3)
    ctx->pc = 0x1685e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 30740), GPR_U32(ctx, 0));
label_1685e8:
    // 0x1685e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1685e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1685ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1685ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1685f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1685f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1685f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1685f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1685f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1685f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1685fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1685FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1685FCu;
        // 0x168600: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1685FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168604u;
    // 0x168604: 0x0  nop
    ctx->pc = 0x168604u;
    // NOP
    // 0x168608: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16860c: 0x3e00008  jr          $ra
    ctx->pc = 0x16860Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16860Cu;
        // 0x168610: 0x806277d9  lb          $v0, 0x77D9($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 30681)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16860Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168614u;
    // 0x168614: 0x0  nop
    ctx->pc = 0x168614u;
    // NOP
    // 0x168618: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16861c: 0x3e00008  jr          $ra
    ctx->pc = 0x16861Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16861Cu;
        // 0x168620: 0x8c62780c  lw          $v0, 0x780C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30732)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16861Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168624u;
    // 0x168624: 0x0  nop
    ctx->pc = 0x168624u;
    // NOP
    ctx->pc = 0x168628u;
}
