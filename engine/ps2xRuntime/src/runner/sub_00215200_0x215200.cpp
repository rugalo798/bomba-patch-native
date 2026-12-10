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

// Function: sub_00215200
// Address: 0x215200 - 0x2155e0
void sub_00215200_0x215200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215200_0x215200");
#endif

    switch (ctx->pc) {
        case 0x215230u: goto label_215230;
        case 0x21523cu: goto label_21523c;
        case 0x215244u: goto label_215244;
        case 0x215248u: goto label_215248;
        case 0x215294u: goto label_215294;
        case 0x215298u: goto label_215298;
        case 0x2152bcu: goto label_2152bc;
        case 0x2152ccu: goto label_2152cc;
        case 0x215338u: goto label_215338;
        case 0x21535cu: goto label_21535c;
        case 0x215360u: goto label_215360;
        case 0x215380u: goto label_215380;
        case 0x215388u: goto label_215388;
        case 0x2153acu: goto label_2153ac;
        case 0x2153c8u: goto label_2153c8;
        case 0x2153d0u: goto label_2153d0;
        case 0x2153e8u: goto label_2153e8;
        case 0x21542cu: goto label_21542c;
        case 0x215430u: goto label_215430;
        case 0x215454u: goto label_215454;
        case 0x215464u: goto label_215464;
        case 0x215514u: goto label_215514;
        case 0x215540u: goto label_215540;
        case 0x215548u: goto label_215548;
        case 0x215550u: goto label_215550;
        case 0x215574u: goto label_215574;
        case 0x215584u: goto label_215584;
        case 0x2155acu: goto label_2155ac;
        case 0x2155bcu: goto label_2155bc;
        default: break;
    }

    ctx->pc = 0x215200u;

    // 0x215200: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x215200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x215204: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x215204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x215208: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x215208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21520c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21520cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x215210: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x215210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x215218: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x215218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21521c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21521cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215220: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x215224: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x215224u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x215228: 0xc053d14  jal         func_14F450
    ctx->pc = 0x215228u;
    SET_GPR_U32(ctx, 31, 0x215230u);
    ctx->pc = 0x21522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215228u;
    // 0x21522c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x215228u, 0x215230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215230u;
label_215230:
    // 0x215230: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x215230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215234: 0xc053d14  jal         func_14F450
    ctx->pc = 0x215234u;
    SET_GPR_U32(ctx, 31, 0x21523Cu);
    ctx->pc = 0x215238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215234u;
    // 0x215238: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x215234u, 0x21523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21523Cu;
label_21523c:
    // 0x21523c: 0x126000c4  beqz        $s3, . + 4 + (0xC4 << 2)
    ctx->pc = 0x21523Cu;
    {
        const bool branch_taken_0x21523c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x215240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21523Cu;
        // 0x215240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21523c) {
            ctx->pc = 0x215550u;
            goto label_215550;
        }
    }
    ctx->pc = 0x215244u;
label_215244:
    // 0x215244: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x215244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_215248:
    // 0x215248: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x215248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x21524c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x21524cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x215250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x215250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215254: 0x102000cb  beqz        $at, . + 4 + (0xCB << 2)
    ctx->pc = 0x215254u;
    {
        const bool branch_taken_0x215254 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x215258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215254u;
        // 0x215258: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215254) {
            ctx->pc = 0x215584u;
            goto label_215584;
        }
    }
    ctx->pc = 0x21525Cu;
    // 0x21525c: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x21525cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x215260: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x215260u;
    {
        const bool branch_taken_0x215260 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x215264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215260u;
        // 0x215264: 0x2644fff8  addiu       $a0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215260) {
            ctx->pc = 0x215320u;
            goto label_215320;
        }
    }
    ctx->pc = 0x215268u;
    // 0x215268: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x215268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21526c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21526cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215270: 0x142000c0  bnez        $at, . + 4 + (0xC0 << 2)
    ctx->pc = 0x215270u;
    {
        const bool branch_taken_0x215270 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x215274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215270u;
        // 0x215274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215270) {
            ctx->pc = 0x215574u;
            goto label_215574;
        }
    }
    ctx->pc = 0x215278u;
    // 0x215278: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x215278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x21527c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x21527cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x215280: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x215280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x215284: 0x102000bb  beqz        $at, . + 4 + (0xBB << 2)
    ctx->pc = 0x215284u;
    {
        const bool branch_taken_0x215284 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215284) {
            ctx->pc = 0x215574u;
            goto label_215574;
        }
    }
    ctx->pc = 0x21528Cu;
    // 0x21528c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x21528Cu;
    {
        const bool branch_taken_0x21528c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21528Cu;
        // 0x215290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21528c) {
            ctx->pc = 0x215574u;
            goto label_215574;
        }
    }
    ctx->pc = 0x215294u;
label_215294:
    // 0x215294: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_215298:
    // 0x215298: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x215298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x21529c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21529Cu;
    {
        const bool branch_taken_0x21529c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2152A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21529Cu;
        // 0x2152a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21529c) {
            ctx->pc = 0x2152B0u;
            goto label_2152b0;
        }
    }
    ctx->pc = 0x2152A4u;
    // 0x2152a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2152A4u;
    {
        const bool branch_taken_0x2152a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2152a4) {
            ctx->pc = 0x2152B0u;
            goto label_2152b0;
        }
    }
    ctx->pc = 0x2152ACu;
    // 0x2152ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2152acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2152b0:
    // 0x2152b0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2152B0u;
    {
        const bool branch_taken_0x2152b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2152b0) {
            ctx->pc = 0x2152BCu;
            goto label_2152bc;
        }
    }
    ctx->pc = 0x2152B8u;
    // 0x2152b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2152b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2152bc:
    // 0x2152bc: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2152BCu;
    {
        const bool branch_taken_0x2152bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2152bc) {
            ctx->pc = 0x215320u;
            goto label_215320;
        }
    }
    ctx->pc = 0x2152C4u;
    // 0x2152c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2152c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2152c8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2152c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2152cc:
    // 0x2152cc: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x2152ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152d0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2152d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2152d4: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x2152d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152d8: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x2152d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2152dc: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x2152dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152e0: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x2152e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152e4: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x2152e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152e8: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x2152e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152ec: 0xa4a3000c  sh          $v1, 0xC($a1)
    ctx->pc = 0x2152ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152f0: 0xa4a3000e  sh          $v1, 0xE($a1)
    ctx->pc = 0x2152f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152f4: 0xa4a30010  sh          $v1, 0x10($a1)
    ctx->pc = 0x2152f4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152f8: 0xa4a30012  sh          $v1, 0x12($a1)
    ctx->pc = 0x2152f8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x2152fc: 0xa4a30014  sh          $v1, 0x14($a1)
    ctx->pc = 0x2152fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x215300: 0xa4a30016  sh          $v1, 0x16($a1)
    ctx->pc = 0x215300u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x215304: 0xa4a30018  sh          $v1, 0x18($a1)
    ctx->pc = 0x215304u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x215308: 0xa4a3001a  sh          $v1, 0x1A($a1)
    ctx->pc = 0x215308u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x21530c: 0xa4a3001c  sh          $v1, 0x1C($a1)
    ctx->pc = 0x21530cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x215310: 0xa4a3001e  sh          $v1, 0x1E($a1)
    ctx->pc = 0x215310u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x215314: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x215314u;
    {
        const bool branch_taken_0x215314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215314u;
        // 0x215318: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215314) {
            ctx->pc = 0x2152CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2152cc;
        }
    }
    ctx->pc = 0x21531Cu;
    // 0x21531c: 0x0  nop
    ctx->pc = 0x21531cu;
    // NOP
label_215320:
    // 0x215320: 0xd2082a  slt         $at, $a2, $s2
    ctx->pc = 0x215320u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x215324: 0x10200097  beqz        $at, . + 4 + (0x97 << 2)
    ctx->pc = 0x215324u;
    {
        const bool branch_taken_0x215324 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215324) {
            ctx->pc = 0x215584u;
            goto label_215584;
        }
    }
    ctx->pc = 0x21532Cu;
    // 0x21532c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x21532cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x215330: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x215330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x215334: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x215334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_215338:
    // 0x215338: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x215338u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x21533c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x21533cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x215340: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x215340u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x215344: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x215344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x215348: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x215348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x21534c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21534Cu;
    {
        const bool branch_taken_0x21534c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21534c) {
            ctx->pc = 0x215338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215338;
        }
    }
    ctx->pc = 0x215354u;
    // 0x215354: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x215354u;
    {
        const bool branch_taken_0x215354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215354u;
        // 0x215358: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215354) {
            ctx->pc = 0x215588u;
            goto label_215588;
        }
    }
    ctx->pc = 0x21535Cu;
label_21535c:
    // 0x21535c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21535cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215360:
    // 0x215360: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x215360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x215364: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x215364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x215368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x215368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21536c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x21536cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x215370: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x215370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215374: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x215374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215378: 0xc085578  jal         func_2155E0
    ctx->pc = 0x215378u;
    SET_GPR_U32(ctx, 31, 0x215380u);
    ctx->pc = 0x21537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215378u;
    // 0x21537c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2155E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2155E0u, 0x215378u, 0x215380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215380u;
label_215380:
    // 0x215380: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x215380u;
    {
        const bool branch_taken_0x215380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215380u;
        // 0x215384: 0x12082a  slt         $at, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215380) {
            ctx->pc = 0x2153ECu;
            goto label_2153ec;
        }
    }
    ctx->pc = 0x215388u;
label_215388:
    // 0x215388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21538c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x21538cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x215390: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x215390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x215394: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x215394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215398: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x215398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x21539c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21539cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2153a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153a4: 0xc085578  jal         func_2155E0
    ctx->pc = 0x2153A4u;
    SET_GPR_U32(ctx, 31, 0x2153ACu);
    ctx->pc = 0x2153A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153A4u;
    // 0x2153a8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2155E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2155E0u, 0x2153A4u, 0x2153ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153ACu;
label_2153ac:
    // 0x2153ac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2153acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2153b0: 0x2423823  subu        $a3, $s2, $v0
    ctx->pc = 0x2153b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2153b4: 0x2233021  addu        $a2, $s1, $v1
    ctx->pc = 0x2153b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2153b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2153b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2153bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2153c0: 0xc085578  jal         func_2155E0
    ctx->pc = 0x2153C0u;
    SET_GPR_U32(ctx, 31, 0x2153C8u);
    ctx->pc = 0x2153C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153C0u;
    // 0x2153c4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2155E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2155E0u, 0x2153C0u, 0x2153C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153C8u;
label_2153c8:
    // 0x2153c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2153C8u;
    {
        const bool branch_taken_0x2153c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2153c8) {
            ctx->pc = 0x2153E8u;
            goto label_2153e8;
        }
    }
    ctx->pc = 0x2153D0u;
label_2153d0:
    // 0x2153d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2153d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2153d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2153d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153dc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2153dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153e0: 0xc085578  jal         func_2155E0
    ctx->pc = 0x2153E0u;
    SET_GPR_U32(ctx, 31, 0x2153E8u);
    ctx->pc = 0x2153E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2153E0u;
    // 0x2153e4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2155E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2155E0u, 0x2153E0u, 0x2153E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2153E8u;
label_2153e8:
    // 0x2153e8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2153e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2153ec:
    // 0x2153ec: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x2153ECu;
    {
        const bool branch_taken_0x2153ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2153F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153ECu;
        // 0x2153f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2153ec) {
            ctx->pc = 0x215538u;
            goto label_215538;
        }
    }
    ctx->pc = 0x2153F4u;
    // 0x2153f4: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x2153f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2153f8: 0x1420003f  bnez        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x2153F8u;
    {
        const bool branch_taken_0x2153f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2153FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2153F8u;
        // 0x2153fc: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2153f8) {
            ctx->pc = 0x2154F8u;
            goto label_2154f8;
        }
    }
    ctx->pc = 0x215400u;
    // 0x215400: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x215400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x215404: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x215404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215408: 0x14200068  bnez        $at, . + 4 + (0x68 << 2)
    ctx->pc = 0x215408u;
    {
        const bool branch_taken_0x215408 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x21540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215408u;
        // 0x21540c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215408) {
            ctx->pc = 0x2155ACu;
            goto label_2155ac;
        }
    }
    ctx->pc = 0x215410u;
    // 0x215410: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x215410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x215414: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x215414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x215418: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x215418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x21541c: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x21541Cu;
    {
        const bool branch_taken_0x21541c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21541c) {
            ctx->pc = 0x2155ACu;
            goto label_2155ac;
        }
    }
    ctx->pc = 0x215424u;
    // 0x215424: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x215424u;
    {
        const bool branch_taken_0x215424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215424u;
        // 0x215428: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215424) {
            ctx->pc = 0x2155ACu;
            goto label_2155ac;
        }
    }
    ctx->pc = 0x21542Cu;
label_21542c:
    // 0x21542c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x21542cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_215430:
    // 0x215430: 0x2431824  and         $v1, $s2, $v1
    ctx->pc = 0x215430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x215434: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x215434u;
    {
        const bool branch_taken_0x215434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x215438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215434u;
        // 0x215438: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215434) {
            ctx->pc = 0x215448u;
            goto label_215448;
        }
    }
    ctx->pc = 0x21543Cu;
    // 0x21543c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21543Cu;
    {
        const bool branch_taken_0x21543c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21543c) {
            ctx->pc = 0x215448u;
            goto label_215448;
        }
    }
    ctx->pc = 0x215444u;
    // 0x215444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215448:
    // 0x215448: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x215448u;
    {
        const bool branch_taken_0x215448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x215448) {
            ctx->pc = 0x215454u;
            goto label_215454;
        }
    }
    ctx->pc = 0x215450u;
    // 0x215450: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x215450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215454:
    // 0x215454: 0x10c00028  beqz        $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x215454u;
    {
        const bool branch_taken_0x215454 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x215454) {
            ctx->pc = 0x2154F8u;
            goto label_2154f8;
        }
    }
    ctx->pc = 0x21545Cu;
    // 0x21545c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21545cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215460: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x215460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_215464:
    // 0x215464: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x215464u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x215468: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x215468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x21546c: 0xa2302a  slt         $a2, $a1, $v0
    ctx->pc = 0x21546cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x215470: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x215470u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x215474: 0x84870002  lh          $a3, 0x2($a0)
    ctx->pc = 0x215474u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x215478: 0xa4670002  sh          $a3, 0x2($v1)
    ctx->pc = 0x215478u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x21547c: 0x84870004  lh          $a3, 0x4($a0)
    ctx->pc = 0x21547cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x215480: 0xa4670010  sh          $a3, 0x10($v1)
    ctx->pc = 0x215480u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 7));
    // 0x215484: 0x84870006  lh          $a3, 0x6($a0)
    ctx->pc = 0x215484u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x215488: 0xa4670012  sh          $a3, 0x12($v1)
    ctx->pc = 0x215488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 7));
    // 0x21548c: 0x84870008  lh          $a3, 0x8($a0)
    ctx->pc = 0x21548cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x215490: 0xa4670020  sh          $a3, 0x20($v1)
    ctx->pc = 0x215490u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x215494: 0x8487000a  lh          $a3, 0xA($a0)
    ctx->pc = 0x215494u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x215498: 0xa4670022  sh          $a3, 0x22($v1)
    ctx->pc = 0x215498u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x21549c: 0x8487000c  lh          $a3, 0xC($a0)
    ctx->pc = 0x21549cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2154a0: 0xa4670030  sh          $a3, 0x30($v1)
    ctx->pc = 0x2154a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154a4: 0x8487000e  lh          $a3, 0xE($a0)
    ctx->pc = 0x2154a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2154a8: 0xa4670032  sh          $a3, 0x32($v1)
    ctx->pc = 0x2154a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154ac: 0x84870010  lh          $a3, 0x10($a0)
    ctx->pc = 0x2154acu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2154b0: 0xa4670040  sh          $a3, 0x40($v1)
    ctx->pc = 0x2154b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154b4: 0x84870012  lh          $a3, 0x12($a0)
    ctx->pc = 0x2154b4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2154b8: 0xa4670042  sh          $a3, 0x42($v1)
    ctx->pc = 0x2154b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154bc: 0x84870014  lh          $a3, 0x14($a0)
    ctx->pc = 0x2154bcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2154c0: 0xa4670050  sh          $a3, 0x50($v1)
    ctx->pc = 0x2154c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154c4: 0x84870016  lh          $a3, 0x16($a0)
    ctx->pc = 0x2154c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2154c8: 0xa4670052  sh          $a3, 0x52($v1)
    ctx->pc = 0x2154c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154cc: 0x84870018  lh          $a3, 0x18($a0)
    ctx->pc = 0x2154ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2154d0: 0xa4670060  sh          $a3, 0x60($v1)
    ctx->pc = 0x2154d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154d4: 0x8487001a  lh          $a3, 0x1A($a0)
    ctx->pc = 0x2154d4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x2154d8: 0xa4670062  sh          $a3, 0x62($v1)
    ctx->pc = 0x2154d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 98), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154dc: 0x8487001c  lh          $a3, 0x1C($a0)
    ctx->pc = 0x2154dcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2154e0: 0xa4670070  sh          $a3, 0x70($v1)
    ctx->pc = 0x2154e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 112), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154e4: 0x8487001e  lh          $a3, 0x1E($a0)
    ctx->pc = 0x2154e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2154e8: 0xa4670072  sh          $a3, 0x72($v1)
    ctx->pc = 0x2154e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x2154ec: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x2154ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2154f0: 0x14c0ffdc  bnez        $a2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2154F0u;
    {
        const bool branch_taken_0x2154f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2154F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2154F0u;
        // 0x2154f4: 0x24630080  addiu       $v1, $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2154f0) {
            ctx->pc = 0x215464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215464;
        }
    }
    ctx->pc = 0x2154F8u;
label_2154f8:
    // 0x2154f8: 0xb2082a  slt         $at, $a1, $s2
    ctx->pc = 0x2154f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2154fc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2154FCu;
    {
        const bool branch_taken_0x2154fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2154fc) {
            ctx->pc = 0x215538u;
            goto label_215538;
        }
    }
    ctx->pc = 0x215504u;
    // 0x215504: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x215504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x215508: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x215508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21550c: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x21550cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x215510: 0x2233021  addu        $a2, $s1, $v1
    ctx->pc = 0x215510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_215514:
    // 0x215514: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x215514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x215518: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x215518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x21551c: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x21551cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x215520: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x215520u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x215524: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x215524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x215528: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x215528u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x21552c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x21552cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x215530: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x215530u;
    {
        const bool branch_taken_0x215530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215530u;
        // 0x215534: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215530) {
            ctx->pc = 0x215514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215514;
        }
    }
    ctx->pc = 0x215538u;
label_215538:
    // 0x215538: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x215538u;
    SET_GPR_U32(ctx, 31, 0x215540u);
    ctx->pc = 0x21553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215538u;
    // 0x21553c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x215538u, 0x215540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215540u;
label_215540:
    // 0x215540: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x215540u;
    SET_GPR_U32(ctx, 31, 0x215548u);
    ctx->pc = 0x215544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215540u;
    // 0x215544: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x215540u, 0x215548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215548u;
label_215548:
    // 0x215548: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x215548u;
    {
        const bool branch_taken_0x215548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215548u;
        // 0x21554c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215548) {
            ctx->pc = 0x2155C0u;
            goto label_2155c0;
        }
    }
    ctx->pc = 0x215550u;
label_215550:
    // 0x215550: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x215554: 0x8c427c04  lw          $v0, 0x7C04($v0)
    ctx->pc = 0x215554u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C04u));
    // 0x215558: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x215558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21555c: 0x1020ff39  beqz        $at, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x21555Cu;
    {
        const bool branch_taken_0x21555c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x215560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21555Cu;
        // 0x215560: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21555c) {
            ctx->pc = 0x215244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215244;
        }
    }
    ctx->pc = 0x215564u;
    // 0x215564: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x215568: 0x8c537c00  lw          $s3, 0x7C00($v0)
    ctx->pc = 0x215568u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x517C00u));
    // 0x21556c: 0x1000ff36  b           . + 4 + (-0xCA << 2)
    ctx->pc = 0x21556Cu;
    {
        const bool branch_taken_0x21556c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21556Cu;
        // 0x215570: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21556c) {
            ctx->pc = 0x215248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215248;
        }
    }
    ctx->pc = 0x215574u;
label_215574:
    // 0x215574: 0x1040ff51  beqz        $v0, . + 4 + (-0xAF << 2)
    ctx->pc = 0x215574u;
    {
        const bool branch_taken_0x215574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215574) {
            ctx->pc = 0x2152BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2152bc;
        }
    }
    ctx->pc = 0x21557Cu;
    // 0x21557c: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x21557Cu;
    {
        const bool branch_taken_0x21557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21557Cu;
        // 0x215580: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21557c) {
            ctx->pc = 0x215298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215298;
        }
    }
    ctx->pc = 0x215584u;
label_215584:
    // 0x215584: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x215584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_215588:
    // 0x215588: 0x1282ff91  beq         $s4, $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x215588u;
    {
        const bool branch_taken_0x215588 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x215588) {
            ctx->pc = 0x2153D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2153d0;
        }
    }
    ctx->pc = 0x215590u;
    // 0x215590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215594: 0x1282ff7c  beq         $s4, $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x215594u;
    {
        const bool branch_taken_0x215594 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x215594) {
            ctx->pc = 0x215388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215388;
        }
    }
    ctx->pc = 0x21559Cu;
    // 0x21559c: 0x1280ff6f  beqz        $s4, . + 4 + (-0x91 << 2)
    ctx->pc = 0x21559Cu;
    {
        const bool branch_taken_0x21559c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x21559c) {
            ctx->pc = 0x21535Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21535c;
        }
    }
    ctx->pc = 0x2155A4u;
    // 0x2155a4: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x2155A4u;
    {
        const bool branch_taken_0x2155a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2155A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155A4u;
        // 0x2155a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2155a4) {
            ctx->pc = 0x215360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215360;
        }
    }
    ctx->pc = 0x2155ACu;
label_2155ac:
    // 0x2155ac: 0x1060ffa9  beqz        $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x2155ACu;
    {
        const bool branch_taken_0x2155ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2155ac) {
            ctx->pc = 0x215454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215454;
        }
    }
    ctx->pc = 0x2155B4u;
    // 0x2155b4: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x2155B4u;
    {
        const bool branch_taken_0x2155b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2155B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155B4u;
        // 0x2155b8: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2155b4) {
            ctx->pc = 0x215430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215430;
        }
    }
    ctx->pc = 0x2155BCu;
label_2155bc:
    // 0x2155bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2155bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2155c0:
    // 0x2155c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2155c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2155c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2155c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2155c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2155c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2155cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2155ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2155d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2155d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2155d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2155D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2155D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155D4u;
        // 0x2155d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2155D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2155DCu;
    // 0x2155dc: 0x0  nop
    ctx->pc = 0x2155dcu;
    // NOP
    ctx->pc = 0x2155e0u;
}
