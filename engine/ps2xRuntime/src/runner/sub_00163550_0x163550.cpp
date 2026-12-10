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

// Function: sub_00163550
// Address: 0x163550 - 0x163648
void sub_00163550_0x163550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163550_0x163550");
#endif

    switch (ctx->pc) {
        case 0x163580u: goto label_163580;
        case 0x1635a0u: goto label_1635a0;
        case 0x1635a8u: goto label_1635a8;
        case 0x1635bcu: goto label_1635bc;
        case 0x1635d4u: goto label_1635d4;
        case 0x1635e0u: goto label_1635e0;
        case 0x163608u: goto label_163608;
        case 0x163624u: goto label_163624;
        case 0x163630u: goto label_163630;
        default: break;
    }

    ctx->pc = 0x163550u;

    // 0x163550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163554: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x163554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x163558: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x163558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16355c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16355cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163560: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x163560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x163564: 0xac44d3d0  sw          $a0, -0x2C30($v0)
    ctx->pc = 0x163564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x35D3D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35D3D0u, _value); } while (0);
    // 0x163568: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16356c: 0x2471d3e0  addiu       $s1, $v1, -0x2C20
    ctx->pc = 0x16356cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956000));
    // 0x163570: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163574: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x163574u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x163578: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x163578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16357c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x16357cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_163580:
    // 0x163580: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x163580u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x163584: 0x54530017  bnel        $v0, $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x163584u;
    {
        const bool branch_taken_0x163584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x163584) {
            ctx->pc = 0x163588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163584u;
            // 0x163588: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1635E4u;
            goto label_1635e4;
        }
    }
    ctx->pc = 0x16358Cu;
    // 0x16358c: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x16358cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x163590: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x163590u;
    {
        const bool branch_taken_0x163590 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x163594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163590u;
        // 0x163594: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163590) {
            ctx->pc = 0x1635CCu;
            goto label_1635cc;
        }
    }
    ctx->pc = 0x163598u;
    // 0x163598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x163598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16359c: 0x0  nop
    ctx->pc = 0x16359cu;
    // NOP
label_1635a0:
    // 0x1635a0: 0xc058678  jal         func_1619E0
    ctx->pc = 0x1635A0u;
    SET_GPR_U32(ctx, 31, 0x1635A8u);
    ctx->pc = 0x1635A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1635A0u;
    // 0x1635a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1619E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1619E0u, 0x1635A0u, 0x1635A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635A8u;
label_1635a8:
    // 0x1635a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1635a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1635ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1635acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1635b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1635b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1635b4: 0xc058620  jal         func_161880
    ctx->pc = 0x1635B4u;
    SET_GPR_U32(ctx, 31, 0x1635BCu);
    ctx->pc = 0x1635B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1635B4u;
    // 0x1635b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161880u, 0x1635B4u, 0x1635BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635BCu;
label_1635bc:
    // 0x1635bc: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x1635bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1635c0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1635c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1635c4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1635C4u;
    {
        const bool branch_taken_0x1635c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1635C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635C4u;
        // 0x1635c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1635c4) {
            ctx->pc = 0x1635A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1635a0;
        }
    }
    ctx->pc = 0x1635CCu;
label_1635cc:
    // 0x1635cc: 0xc0586c8  jal         func_161B20
    ctx->pc = 0x1635CCu;
    SET_GPR_U32(ctx, 31, 0x1635D4u);
    ctx->pc = 0x1635D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1635CCu;
    // 0x1635d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161B20u, 0x1635CCu, 0x1635D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635D4u;
label_1635d4:
    // 0x1635d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1635d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1635d8: 0xc058698  jal         func_161A60
    ctx->pc = 0x1635D8u;
    SET_GPR_U32(ctx, 31, 0x1635E0u);
    ctx->pc = 0x1635DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1635D8u;
    // 0x1635dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A60u, 0x1635D8u, 0x1635E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1635E0u;
label_1635e0:
    // 0x1635e0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1635e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1635e4:
    // 0x1635e4: 0x641ffe6  bgez        $s2, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1635E4u;
    {
        const bool branch_taken_0x1635e4 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1635E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635E4u;
        // 0x1635e8: 0x263100c8  addiu       $s1, $s1, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1635e4) {
            ctx->pc = 0x163580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163580;
        }
    }
    ctx->pc = 0x1635ECu;
    // 0x1635ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1635ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1635f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1635f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1635f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1635f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1635f8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1635f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1635fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1635fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163600: 0x3e00008  jr          $ra
    ctx->pc = 0x163600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163600u;
        // 0x163604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163608u;
label_163608:
    // 0x163608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16360c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16360cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163614: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163618: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16361c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16361Cu;
    SET_GPR_U32(ctx, 31, 0x163624u);
    ctx->pc = 0x163620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16361Cu;
    // 0x163620: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16361Cu, 0x163624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163624u;
label_163624:
    // 0x163624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163628: 0xc058d92  jal         func_163648
    ctx->pc = 0x163628u;
    SET_GPR_U32(ctx, 31, 0x163630u);
    ctx->pc = 0x16362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163628u;
    // 0x16362c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163648u, 0x163628u, 0x163630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163630u;
label_163630:
    // 0x163630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163634: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16363c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16363Cu;
    ctx->pc = 0x163640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16363Cu;
    // 0x163640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x163644u;
    // 0x163644: 0x0  nop
    ctx->pc = 0x163644u;
    // NOP
    ctx->pc = 0x163648u;
}
