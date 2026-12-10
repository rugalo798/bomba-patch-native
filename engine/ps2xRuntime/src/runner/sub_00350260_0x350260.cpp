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

// Function: sub_00350260
// Address: 0x350260 - 0x350390
void sub_00350260_0x350260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350260_0x350260");
#endif

    switch (ctx->pc) {
        case 0x350294u: goto label_350294;
        case 0x3502ecu: goto label_3502ec;
        case 0x3502f0u: goto label_3502f0;
        case 0x350310u: goto label_350310;
        case 0x350330u: goto label_350330;
        case 0x350338u: goto label_350338;
        case 0x35034cu: goto label_35034c;
        case 0x350354u: goto label_350354;
        case 0x350364u: goto label_350364;
        case 0x35036cu: goto label_35036c;
        default: break;
    }

    ctx->pc = 0x350260u;

    // 0x350260: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x350260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x350264: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x350264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x350268: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x350268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x35026c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x350270: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x350270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350274: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x350274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x350278: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x350278u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35027c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x35027cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x350280: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x350280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350284: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x350284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350288: 0x266426dc  addiu       $a0, $s3, 0x26DC
    ctx->pc = 0x350288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 9948));
    // 0x35028c: 0xc22d71c  jal         func_8B5C70
    ctx->pc = 0x35028Cu;
    SET_GPR_U32(ctx, 31, 0x350294u);
    ctx->pc = 0x350290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35028Cu;
    // 0x350290: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5C70u, 0x35028Cu, 0x350294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350294u;
label_350294:
    // 0x350294: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x350294u;
    {
        const bool branch_taken_0x350294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350294) {
            ctx->pc = 0x3502BCu;
            goto label_3502bc;
        }
    }
    ctx->pc = 0x35029Cu;
    // 0x35029c: 0x9223000d  lbu         $v1, 0xD($s1)
    ctx->pc = 0x35029cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x3502a0: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3502A0u;
    {
        const bool branch_taken_0x3502a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3502a0) {
            ctx->pc = 0x3502A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3502A0u;
            // 0x3502a4: 0xa24007cd  sb          $zero, 0x7CD($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1997), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3502BCu;
            goto label_3502bc;
        }
    }
    ctx->pc = 0x3502A8u;
    // 0x3502a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3502a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3502ac: 0x3c03011d  lui         $v1, 0x11D
    ctx->pc = 0x3502acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)285 << 16));
    // 0x3502b0: 0xa24407cd  sb          $a0, 0x7CD($s2)
    ctx->pc = 0x3502b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1997), (uint8_t)GPR_U32(ctx, 4));
    // 0x3502b4: 0x3463002a  ori         $v1, $v1, 0x2A
    ctx->pc = 0x3502b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42);
    // 0x3502b8: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x3502b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
label_3502bc:
    // 0x3502bc: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x3502bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x3502c0: 0x5460001d  bnel        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x3502C0u;
    {
        const bool branch_taken_0x3502c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3502c0) {
            ctx->pc = 0x3502C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3502C0u;
            // 0x3502c4: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350338u;
            goto label_350338;
        }
    }
    ctx->pc = 0x3502C8u;
    // 0x3502c8: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x3502c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x3502cc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3502CCu;
    {
        const bool branch_taken_0x3502cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3502cc) {
            ctx->pc = 0x3502ECu;
            goto label_3502ec;
        }
    }
    ctx->pc = 0x3502D4u;
    // 0x3502d4: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x3502d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x3502d8: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x3502d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x3502dc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3502dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3502e0: 0x92650946  lbu         $a1, 0x946($s3)
    ctx->pc = 0x3502e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2374)));
    // 0x3502e4: 0xc0d41c4  jal         func_350710
    ctx->pc = 0x3502E4u;
    SET_GPR_U32(ctx, 31, 0x3502ECu);
    ctx->pc = 0x3502E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3502E4u;
    // 0x3502e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350710u, 0x3502E4u, 0x3502ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3502ECu;
label_3502ec:
    // 0x3502ec: 0x92230007  lbu         $v1, 0x7($s1)
    ctx->pc = 0x3502ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
label_3502f0:
    // 0x3502f0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3502F0u;
    {
        const bool branch_taken_0x3502f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3502f0) {
            ctx->pc = 0x350324u;
            goto label_350324;
        }
    }
    ctx->pc = 0x3502F8u;
    // 0x3502f8: 0x8e633220  lw          $v1, 0x3220($s3)
    ctx->pc = 0x3502f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12832)));
    // 0x3502fc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3502FCu;
    {
        const bool branch_taken_0x3502fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3502fc) {
            ctx->pc = 0x350324u;
            goto label_350324;
        }
    }
    ctx->pc = 0x350304u;
    // 0x350304: 0x24650208  addiu       $a1, $v1, 0x208
    ctx->pc = 0x350304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
    // 0x350308: 0xc2247e8  jal         func_891FA0
    ctx->pc = 0x350308u;
    SET_GPR_U32(ctx, 31, 0x350310u);
    ctx->pc = 0x35030Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350308u;
    // 0x35030c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x891FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x891FA0u, 0x350308u, 0x350310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350310u;
label_350310:
    // 0x350310: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x350310u;
    {
        const bool branch_taken_0x350310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350310) {
            ctx->pc = 0x350324u;
            goto label_350324;
        }
    }
    ctx->pc = 0x350318u;
    // 0x350318: 0x3c03011d  lui         $v1, 0x11D
    ctx->pc = 0x350318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)285 << 16));
    // 0x35031c: 0x3463001e  ori         $v1, $v1, 0x1E
    ctx->pc = 0x35031cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30);
    // 0x350320: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x350320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_350324:
    // 0x350324: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x350324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x350328: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x350328u;
    {
        const bool branch_taken_0x350328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x350328) {
            ctx->pc = 0x35032Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350328u;
            // 0x35032c: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350354u;
            goto label_350354;
        }
    }
    ctx->pc = 0x350330u;
label_350330:
    // 0x350330: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x350330u;
    {
        const bool branch_taken_0x350330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350330u;
        // 0x350334: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350330) {
            ctx->pc = 0x35036Cu;
            goto label_35036c;
        }
    }
    ctx->pc = 0x350338u;
label_350338:
    // 0x350338: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x350338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x35033c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x35033cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x350340: 0x92650946  lbu         $a1, 0x946($s3)
    ctx->pc = 0x350340u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2374)));
    // 0x350344: 0xc0d40e4  jal         func_350390
    ctx->pc = 0x350344u;
    SET_GPR_U32(ctx, 31, 0x35034Cu);
    ctx->pc = 0x350348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350344u;
    // 0x350348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350390u, 0x350344u, 0x35034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35034Cu;
label_35034c:
    // 0x35034c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x35034Cu;
    {
        const bool branch_taken_0x35034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35034Cu;
        // 0x350350: 0x92230007  lbu         $v1, 0x7($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35034c) {
            ctx->pc = 0x3502F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3502f0;
        }
    }
    ctx->pc = 0x350354u;
label_350354:
    // 0x350354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x350354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350358: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x350358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x35035c: 0xc0d42c4  jal         func_350B10
    ctx->pc = 0x35035Cu;
    SET_GPR_U32(ctx, 31, 0x350364u);
    ctx->pc = 0x350360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35035Cu;
    // 0x350360: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350B10u, 0x35035Cu, 0x350364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350364u;
label_350364:
    // 0x350364: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x350364u;
    {
        const bool branch_taken_0x350364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350364) {
            ctx->pc = 0x350330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350330;
        }
    }
    ctx->pc = 0x35036Cu;
label_35036c:
    // 0x35036c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35036cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x350370: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x350370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x350374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x350374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x350378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x350378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35037c: 0x3e00008  jr          $ra
    ctx->pc = 0x35037Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35037Cu;
        // 0x350380: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35037Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350384u;
    // 0x350384: 0x0  nop
    ctx->pc = 0x350384u;
    // NOP
    // 0x350388: 0x0  nop
    ctx->pc = 0x350388u;
    // NOP
    // 0x35038c: 0x0  nop
    ctx->pc = 0x35038cu;
    // NOP
    ctx->pc = 0x350390u;
}
