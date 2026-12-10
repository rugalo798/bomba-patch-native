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

// Function: sub_00123100
// Address: 0x123100 - 0x1231d0
void sub_00123100_0x123100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123100_0x123100");
#endif

    switch (ctx->pc) {
        case 0x123100u: goto label_123100;
        case 0x123104u: goto label_123104;
        case 0x123108u: goto label_123108;
        case 0x12310cu: goto label_12310c;
        case 0x123110u: goto label_123110;
        case 0x123114u: goto label_123114;
        case 0x123118u: goto label_123118;
        case 0x12311cu: goto label_12311c;
        case 0x123120u: goto label_123120;
        case 0x123124u: goto label_123124;
        case 0x123128u: goto label_123128;
        case 0x12312cu: goto label_12312c;
        case 0x123130u: goto label_123130;
        case 0x123134u: goto label_123134;
        case 0x123138u: goto label_123138;
        case 0x12313cu: goto label_12313c;
        case 0x123140u: goto label_123140;
        case 0x123144u: goto label_123144;
        case 0x123148u: goto label_123148;
        case 0x12314cu: goto label_12314c;
        case 0x123150u: goto label_123150;
        case 0x123154u: goto label_123154;
        case 0x123158u: goto label_123158;
        case 0x12315cu: goto label_12315c;
        case 0x123160u: goto label_123160;
        case 0x123164u: goto label_123164;
        case 0x123168u: goto label_123168;
        case 0x12316cu: goto label_12316c;
        case 0x123170u: goto label_123170;
        case 0x123174u: goto label_123174;
        case 0x123178u: goto label_123178;
        case 0x12317cu: goto label_12317c;
        case 0x123180u: goto label_123180;
        case 0x123184u: goto label_123184;
        case 0x123188u: goto label_123188;
        case 0x12318cu: goto label_12318c;
        case 0x123190u: goto label_123190;
        case 0x123194u: goto label_123194;
        case 0x123198u: goto label_123198;
        case 0x12319cu: goto label_12319c;
        case 0x1231a0u: goto label_1231a0;
        case 0x1231a4u: goto label_1231a4;
        case 0x1231a8u: goto label_1231a8;
        case 0x1231acu: goto label_1231ac;
        case 0x1231b0u: goto label_1231b0;
        case 0x1231b4u: goto label_1231b4;
        case 0x1231b8u: goto label_1231b8;
        case 0x1231bcu: goto label_1231bc;
        case 0x1231c0u: goto label_1231c0;
        case 0x1231c4u: goto label_1231c4;
        case 0x1231c8u: goto label_1231c8;
        case 0x1231ccu: goto label_1231cc;
        default: break;
    }

    ctx->pc = 0x123100u;

label_123100:
    // 0x123100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x123100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_123104:
    // 0x123104: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x123104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_123108:
    // 0x123108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x123108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12310c:
    // 0x12310c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12310cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_123110:
    // 0x123110: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x123110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_123114:
    // 0x123114: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_123118:
    if (ctx->pc == 0x123118u) {
        ctx->pc = 0x123118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123114u;
        // 0x123118: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12311Cu;
        goto label_12311c;
    }
    ctx->pc = 0x123114u;
    {
        const bool branch_taken_0x123114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x123118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123114u;
        // 0x123118: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123114) {
            ctx->pc = 0x123124u;
            goto label_123124;
        }
    }
    ctx->pc = 0x12311Cu;
label_12311c:
    // 0x12311c: 0xde230040  ld          $v1, 0x40($s1)
    ctx->pc = 0x12311cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 64)));
label_123120:
    // 0x123120: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x123120u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
label_123124:
    // 0x123124: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x123124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_123128:
    // 0x123128: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x123128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_12312c:
    // 0x12312c: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x12312cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_123130:
    // 0x123130: 0x14200016  bnez        $at, . + 4 + (0x16 << 2)
label_123134:
    if (ctx->pc == 0x123134u) {
        ctx->pc = 0x123138u;
        goto label_123138;
    }
    ctx->pc = 0x123130u;
    {
        const bool branch_taken_0x123130 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x123130) {
            ctx->pc = 0x12318Cu;
            goto label_12318c;
        }
    }
    ctx->pc = 0x123138u;
label_123138:
    // 0x123138: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x123138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_12313c:
    // 0x12313c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12313cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_123140:
    // 0x123140: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
label_123144:
    if (ctx->pc == 0x123144u) {
        ctx->pc = 0x123148u;
        goto label_123148;
    }
    ctx->pc = 0x123140u;
    {
        const bool branch_taken_0x123140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x123140) {
            ctx->pc = 0x1231A4u;
            goto label_1231a4;
        }
    }
    ctx->pc = 0x123148u;
label_123148:
    // 0x123148: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x123148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_12314c:
    // 0x12314c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x12314cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_123150:
    // 0x123150: 0xfe200020  sd          $zero, 0x20($s1)
    ctx->pc = 0x123150u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 0));
label_123154:
    // 0x123154: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x123154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_123158:
    // 0x123158: 0xae230038  sw          $v1, 0x38($s1)
    ctx->pc = 0x123158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 3));
label_12315c:
    // 0x12315c: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x12315cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
label_123160:
    // 0x123160: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x123160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_123164:
    // 0x123164: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_123168:
    if (ctx->pc == 0x123168u) {
        ctx->pc = 0x12316Cu;
        goto label_12316c;
    }
    ctx->pc = 0x123164u;
    {
        const bool branch_taken_0x123164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x123164) {
            ctx->pc = 0x1231B8u;
            goto label_1231b8;
        }
    }
    ctx->pc = 0x12316Cu;
label_12316c:
    // 0x12316c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123170:
    // 0x123170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x123170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123174:
    // 0x123174: 0x60f809  jalr        $v1
label_123178:
    if (ctx->pc == 0x123178u) {
        ctx->pc = 0x123178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123174u;
        // 0x123178: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12317Cu;
        goto label_12317c;
    }
    ctx->pc = 0x123174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x12317Cu);
        ctx->pc = 0x123178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123174u;
        // 0x123178: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123174u, 0x12317Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12317Cu;
label_12317c:
    // 0x12317c: 0xfe220040  sd          $v0, 0x40($s1)
    ctx->pc = 0x12317cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 2));
label_123180:
    // 0x123180: 0xfe020038  sd          $v0, 0x38($s0)
    ctx->pc = 0x123180u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 2));
label_123184:
    // 0x123184: 0x1000000d  b           . + 4 + (0xD << 2)
label_123188:
    if (ctx->pc == 0x123188u) {
        ctx->pc = 0x123188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123184u;
        // 0x123188: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12318Cu;
        goto label_12318c;
    }
    ctx->pc = 0x123184u;
    {
        const bool branch_taken_0x123184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123184u;
        // 0x123188: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123184) {
            ctx->pc = 0x1231BCu;
            goto label_1231bc;
        }
    }
    ctx->pc = 0x12318Cu;
label_12318c:
    // 0x12318c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x12318cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_123190:
    // 0x123190: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x123190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_123194:
    // 0x123194: 0x40f809  jalr        $v0
label_123198:
    if (ctx->pc == 0x123198u) {
        ctx->pc = 0x123198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123194u;
        // 0x123198: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12319Cu;
        goto label_12319c;
    }
    ctx->pc = 0x123194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12319Cu);
        ctx->pc = 0x123198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123194u;
        // 0x123198: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123194u, 0x12319Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12319Cu;
label_12319c:
    // 0x12319c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_1231a0:
    if (ctx->pc == 0x1231A0u) {
        ctx->pc = 0x1231A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12319Cu;
        // 0x1231a0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1231A4u;
        goto label_1231a4;
    }
    ctx->pc = 0x12319Cu;
    {
        const bool branch_taken_0x12319c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12319Cu;
        // 0x1231a0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12319c) {
            ctx->pc = 0x12313Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12313c;
        }
    }
    ctx->pc = 0x1231A4u;
label_1231a4:
    // 0x1231a4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1231a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1231a8:
    // 0x1231a8: 0xc048510  jal         func_121440
label_1231ac:
    if (ctx->pc == 0x1231ACu) {
        ctx->pc = 0x1231ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231A8u;
        // 0x1231ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1231B0u;
        goto label_1231b0;
    }
    ctx->pc = 0x1231A8u;
    SET_GPR_U32(ctx, 31, 0x1231B0u);
    ctx->pc = 0x1231ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231A8u;
    // 0x1231ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121440u, 0x1231A8u, 0x1231B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231B0u;
label_1231b0:
    // 0x1231b0: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_1231b4:
    if (ctx->pc == 0x1231B4u) {
        ctx->pc = 0x1231B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231B0u;
        // 0x1231b4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1231B8u;
        goto label_1231b8;
    }
    ctx->pc = 0x1231B0u;
    {
        const bool branch_taken_0x1231b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231B0u;
        // 0x1231b4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231b0) {
            ctx->pc = 0x12314Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12314c;
        }
    }
    ctx->pc = 0x1231B8u;
label_1231b8:
    // 0x1231b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1231b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1231bc:
    // 0x1231bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1231bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1231c0:
    // 0x1231c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1231c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1231c4:
    // 0x1231c4: 0x3e00008  jr          $ra
label_1231c8:
    if (ctx->pc == 0x1231C8u) {
        ctx->pc = 0x1231C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231C4u;
        // 0x1231c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1231CCu;
        goto label_1231cc;
    }
    ctx->pc = 0x1231C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1231C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231C4u;
        // 0x1231c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1231C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1231CCu;
label_1231cc:
    // 0x1231cc: 0x0  nop
    ctx->pc = 0x1231ccu;
    // NOP
    ctx->pc = 0x1231d0u;
}
