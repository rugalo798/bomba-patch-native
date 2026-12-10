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

// Function: sub_00234170
// Address: 0x234170 - 0x234780
void sub_00234170_0x234170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234170_0x234170");
#endif

    switch (ctx->pc) {
        case 0x234194u: goto label_234194;
        case 0x234204u: goto label_234204;
        case 0x23421cu: goto label_23421c;
        case 0x234234u: goto label_234234;
        case 0x23425cu: goto label_23425c;
        case 0x234294u: goto label_234294;
        case 0x2342ccu: goto label_2342cc;
        case 0x234318u: goto label_234318;
        case 0x234368u: goto label_234368;
        case 0x2343c8u: goto label_2343c8;
        case 0x2343f0u: goto label_2343f0;
        case 0x234428u: goto label_234428;
        case 0x234474u: goto label_234474;
        case 0x23449cu: goto label_23449c;
        case 0x2344d8u: goto label_2344d8;
        case 0x234514u: goto label_234514;
        case 0x234550u: goto label_234550;
        case 0x23457cu: goto label_23457c;
        case 0x234584u: goto label_234584;
        case 0x234588u: goto label_234588;
        case 0x23459cu: goto label_23459c;
        case 0x2345d8u: goto label_2345d8;
        case 0x2345e0u: goto label_2345e0;
        case 0x23461cu: goto label_23461c;
        case 0x234624u: goto label_234624;
        case 0x234650u: goto label_234650;
        case 0x234668u: goto label_234668;
        case 0x234680u: goto label_234680;
        case 0x234698u: goto label_234698;
        case 0x2346b0u: goto label_2346b0;
        case 0x2346c8u: goto label_2346c8;
        case 0x2346e0u: goto label_2346e0;
        case 0x2346e8u: goto label_2346e8;
        case 0x2346f0u: goto label_2346f0;
        case 0x2346f8u: goto label_2346f8;
        case 0x234708u: goto label_234708;
        case 0x234734u: goto label_234734;
        case 0x23473cu: goto label_23473c;
        case 0x234744u: goto label_234744;
        case 0x234754u: goto label_234754;
        case 0x234764u: goto label_234764;
        default: break;
    }

    ctx->pc = 0x234170u;

    // 0x234170: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x234170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x234174: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x234174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x234178: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x234178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23417c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x234180: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x234180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234184: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x234184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x234188: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x234188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23418c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23418Cu;
    {
        const bool branch_taken_0x23418c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x234190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23418Cu;
        // 0x234190: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23418c) {
            ctx->pc = 0x2341B0u;
            goto label_2341b0;
        }
    }
    ctx->pc = 0x234194u;
label_234194:
    // 0x234194: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x234194u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x234198: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x234198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23419c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x23419cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2341a0: 0x0  nop
    ctx->pc = 0x2341a0u;
    // NOP
    // 0x2341a4: 0x0  nop
    ctx->pc = 0x2341a4u;
    // NOP
    // 0x2341a8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2341A8u;
    {
        const bool branch_taken_0x2341a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2341a8) {
            ctx->pc = 0x234194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234194;
        }
    }
    ctx->pc = 0x2341B0u;
label_2341b0:
    // 0x2341b0: 0x8f848104  lw          $a0, -0x7EFC($gp)
    ctx->pc = 0x2341b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934788)));
    // 0x2341b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2341b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2341b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2341b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2341bc: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2341bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2341c0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2341c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2341c4: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2341c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2341c8: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x2341c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x2341cc: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x2341ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x2341d0: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x2341d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x2341d4: 0x10920163  beq         $a0, $s2, . + 4 + (0x163 << 2)
    ctx->pc = 0x2341D4u;
    {
        const bool branch_taken_0x2341d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x2341D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341D4u;
        // 0x2341d8: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2341d4) {
            ctx->pc = 0x234764u;
            goto label_234764;
        }
    }
    ctx->pc = 0x2341DCu;
    // 0x2341dc: 0x2e410020  sltiu       $at, $s2, 0x20
    ctx->pc = 0x2341dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x2341e0: 0x10200145  beqz        $at, . + 4 + (0x145 << 2)
    ctx->pc = 0x2341E0u;
    {
        const bool branch_taken_0x2341e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2341E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341E0u;
        // 0x2341e4: 0xaf928104  sw          $s2, -0x7EFC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934788), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2341e0) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2341E8u;
    // 0x2341e8: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2341e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2341ec: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x2341ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2341f0: 0x24a59800  addiu       $a1, $a1, -0x6800
    ctx->pc = 0x2341f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940672));
    // 0x2341f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2341f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2341f8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2341f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2341fc: 0x800008  jr          $a0
    ctx->pc = 0x2341FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x234204u: goto label_234204;
            case 0x23421Cu: goto label_23421c;
            case 0x234234u: goto label_234234;
            case 0x23425Cu: goto label_23425c;
            case 0x234294u: goto label_234294;
            case 0x2342CCu: goto label_2342cc;
            case 0x234318u: goto label_234318;
            case 0x234368u: goto label_234368;
            case 0x2343C8u: goto label_2343c8;
            case 0x2343F0u: goto label_2343f0;
            case 0x234428u: goto label_234428;
            case 0x234474u: goto label_234474;
            case 0x23449Cu: goto label_23449c;
            case 0x2344D8u: goto label_2344d8;
            case 0x234514u: goto label_234514;
            case 0x234550u: goto label_234550;
            case 0x23459Cu: goto label_23459c;
            case 0x2345E0u: goto label_2345e0;
            case 0x234624u: goto label_234624;
            case 0x234650u: goto label_234650;
            case 0x234668u: goto label_234668;
            case 0x234680u: goto label_234680;
            case 0x234698u: goto label_234698;
            case 0x2346B0u: goto label_2346b0;
            case 0x2346C8u: goto label_2346c8;
            case 0x2346E0u: goto label_2346e0;
            case 0x2346F0u: goto label_2346f0;
            case 0x2346F8u: goto label_2346f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2341FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x234204u;
label_234204:
    // 0x234204: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x234204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x234208: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x234208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23420c: 0x34630023  ori         $v1, $v1, 0x23
    ctx->pc = 0x23420cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35);
    // 0x234210: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x234210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234214: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x234214u;
    {
        const bool branch_taken_0x234214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234214u;
        // 0x234218: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234214) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x23421Cu;
label_23421c:
    // 0x23421c: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x23421cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x234220: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x234220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234224: 0x34630029  ori         $v1, $v1, 0x29
    ctx->pc = 0x234224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x234228: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x234228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x23422c: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x23422Cu;
    {
        const bool branch_taken_0x23422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23422Cu;
        // 0x234230: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23422c) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234234u;
label_234234:
    // 0x234234: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x234234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234238: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x234238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x23423c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23423cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234240: 0x34640023  ori         $a0, $v1, 0x23
    ctx->pc = 0x234240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35);
    // 0x234244: 0x34630029  ori         $v1, $v1, 0x29
    ctx->pc = 0x234244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x234248: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x234248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x23424c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x23424cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x234250: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x234250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234254: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x234254u;
    {
        const bool branch_taken_0x234254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234254u;
        // 0x234258: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234254) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x23425Cu;
label_23425c:
    // 0x23425c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23425cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234260: 0x3c04006c  lui         $a0, 0x6C
    ctx->pc = 0x234260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    // 0x234264: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x234264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x234268: 0x34830023  ori         $v1, $a0, 0x23
    ctx->pc = 0x234268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35);
    // 0x23426c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x23426cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x234270: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x234270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234274: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x234274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x234278: 0x34830029  ori         $v1, $a0, 0x29
    ctx->pc = 0x234278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41);
    // 0x23427c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x23427cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x234280: 0x3483003a  ori         $v1, $a0, 0x3A
    ctx->pc = 0x234280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)58);
    // 0x234284: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x234284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x234288: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x234288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23428c: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x23428Cu;
    {
        const bool branch_taken_0x23428c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23428Cu;
        // 0x234290: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23428c) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234294u;
label_234294:
    // 0x234294: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x234294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234298: 0x3c04006c  lui         $a0, 0x6C
    ctx->pc = 0x234298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    // 0x23429c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x23429cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2342a0: 0x34830023  ori         $v1, $a0, 0x23
    ctx->pc = 0x2342a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35);
    // 0x2342a4: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x2342a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x2342a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2342a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2342ac: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2342acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2342b0: 0x34830029  ori         $v1, $a0, 0x29
    ctx->pc = 0x2342b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41);
    // 0x2342b4: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x2342b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x2342b8: 0x34830030  ori         $v1, $a0, 0x30
    ctx->pc = 0x2342b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x2342bc: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x2342bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x2342c0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2342c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2342c4: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x2342C4u;
    {
        const bool branch_taken_0x2342c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2342C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342C4u;
        // 0x2342c8: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2342c4) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2342CCu;
label_2342cc:
    // 0x2342cc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2342ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2342d0: 0x3c04006c  lui         $a0, 0x6C
    ctx->pc = 0x2342d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    // 0x2342d4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2342d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2342d8: 0x34830023  ori         $v1, $a0, 0x23
    ctx->pc = 0x2342d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35);
    // 0x2342dc: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x2342dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x2342e0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2342e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2342e4: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2342e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2342e8: 0x34830029  ori         $v1, $a0, 0x29
    ctx->pc = 0x2342e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41);
    // 0x2342ec: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x2342ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x2342f0: 0x34830030  ori         $v1, $a0, 0x30
    ctx->pc = 0x2342f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x2342f4: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x2342f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x2342f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2342f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2342fc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x2342fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x234300: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x234300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x234304: 0x34640016  ori         $a0, $v1, 0x16
    ctx->pc = 0x234304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22);
    // 0x234308: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x234308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x23430c: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x23430cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x234310: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x234310u;
    {
        const bool branch_taken_0x234310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234310u;
        // 0x234314: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234310) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234318u;
label_234318:
    // 0x234318: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x234318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23431c: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x23431cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x234320: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x234320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234324: 0x34640023  ori         $a0, $v1, 0x23
    ctx->pc = 0x234324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35);
    // 0x234328: 0x34630029  ori         $v1, $v1, 0x29
    ctx->pc = 0x234328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x23432c: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x23432cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x234330: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x234330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x234334: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x234334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234338: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x234338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x23433c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x23433cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x234340: 0x8c640a50  lw          $a0, 0xA50($v1)
    ctx->pc = 0x234340u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234344: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x234344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x234348: 0x108300eb  beq         $a0, $v1, . + 4 + (0xEB << 2)
    ctx->pc = 0x234348u;
    {
        const bool branch_taken_0x234348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x234348) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234350u;
    // 0x234350: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x234350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x234354: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x234354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x234358: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x234358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x23435c: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x23435cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x234360: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x234360u;
    {
        const bool branch_taken_0x234360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234360u;
        // 0x234364: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234360) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234368u;
label_234368:
    // 0x234368: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x234368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23436c: 0x3c04006c  lui         $a0, 0x6C
    ctx->pc = 0x23436cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    // 0x234370: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x234370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x234374: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x234374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x234378: 0x34850023  ori         $a1, $a0, 0x23
    ctx->pc = 0x234378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35);
    // 0x23437c: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x23437cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x234380: 0x34840029  ori         $a0, $a0, 0x29
    ctx->pc = 0x234380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41);
    // 0x234384: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x234384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x234388: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x234388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x23438c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x23438cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234390: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x234390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x234394: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x234394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x234398: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x234398u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x23439c: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x23439cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x2343a0: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x2343a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x2343a4: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x2343a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x2343a8: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x2343a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x2343ac: 0x8c840a50  lw          $a0, 0xA50($a0)
    ctx->pc = 0x2343acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2343b0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2343b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2343b4: 0x148500d0  bne         $a0, $a1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x2343B4u;
    {
        const bool branch_taken_0x2343b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2343b4) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2343BCu;
    // 0x2343bc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2343bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x2343c0: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x2343C0u;
    {
        const bool branch_taken_0x2343c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2343C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2343C0u;
        // 0x2343c4: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2343c0) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2343C8u;
label_2343c8:
    // 0x2343c8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2343c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2343cc: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x2343ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x2343d0: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2343d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2343d4: 0x34640023  ori         $a0, $v1, 0x23
    ctx->pc = 0x2343d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35);
    // 0x2343d8: 0x34630029  ori         $v1, $v1, 0x29
    ctx->pc = 0x2343d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x2343dc: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x2343dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x2343e0: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x2343e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x2343e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2343e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2343e8: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x2343E8u;
    {
        const bool branch_taken_0x2343e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2343ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2343E8u;
        // 0x2343ec: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2343e8) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2343F0u;
label_2343f0:
    // 0x2343f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2343f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2343f4: 0x3c04006c  lui         $a0, 0x6C
    ctx->pc = 0x2343f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    // 0x2343f8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2343f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2343fc: 0x34830023  ori         $v1, $a0, 0x23
    ctx->pc = 0x2343fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35);
    // 0x234400: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x234400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x234404: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x234404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234408: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x234408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x23440c: 0x34830029  ori         $v1, $a0, 0x29
    ctx->pc = 0x23440cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41);
    // 0x234410: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x234410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x234414: 0x34830038  ori         $v1, $a0, 0x38
    ctx->pc = 0x234414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)56);
    // 0x234418: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x234418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x23441c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x23441cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x234420: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x234420u;
    {
        const bool branch_taken_0x234420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234420u;
        // 0x234424: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234420) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234428u;
label_234428:
    // 0x234428: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x234428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x23442c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x23442cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x234430: 0x346300db  ori         $v1, $v1, 0xDB
    ctx->pc = 0x234430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)219);
    // 0x234434: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x234434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234438: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x234438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x23443c: 0x3c05006c  lui         $a1, 0x6C
    ctx->pc = 0x23443cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)108 << 16));
    // 0x234440: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x234440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234444: 0x34a40023  ori         $a0, $a1, 0x23
    ctx->pc = 0x234444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35);
    // 0x234448: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x234448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x23444c: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x23444cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x234450: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x234450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234454: 0x34a40029  ori         $a0, $a1, 0x29
    ctx->pc = 0x234454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)41);
    // 0x234458: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x234458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x23445c: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x23445cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x234460: 0x34a30030  ori         $v1, $a1, 0x30
    ctx->pc = 0x234460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x234464: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x234464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x234468: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x234468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x23446c: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x23446Cu;
    {
        const bool branch_taken_0x23446c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23446Cu;
        // 0x234470: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23446c) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234474u;
label_234474:
    // 0x234474: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x234474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234478: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x234478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x23447c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23447cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234480: 0x34640029  ori         $a0, $v1, 0x29
    ctx->pc = 0x234480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x234484: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x234484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x234488: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x234488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x23448c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x23448cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x234490: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x234490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x234494: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x234494u;
    {
        const bool branch_taken_0x234494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234494u;
        // 0x234498: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234494) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x23449Cu;
label_23449c:
    // 0x23449c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x23449cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2344a0: 0x3c0301f6  lui         $v1, 0x1F6
    ctx->pc = 0x2344a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)502 << 16));
    // 0x2344a4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2344a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2344a8: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x2344a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2344ac: 0x3463001f  ori         $v1, $v1, 0x1F
    ctx->pc = 0x2344acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31);
    // 0x2344b0: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x2344b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x2344b4: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x2344b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x2344b8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2344b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2344bc: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2344bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2344c0: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x2344c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x2344c4: 0x34640023  ori         $a0, $v1, 0x23
    ctx->pc = 0x2344c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35);
    // 0x2344c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2344c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2344cc: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x2344ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x2344d0: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2344D0u;
    {
        const bool branch_taken_0x2344d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2344D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2344D0u;
        // 0x2344d4: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2344d0) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2344D8u;
label_2344d8:
    // 0x2344d8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2344d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2344dc: 0x3c0301f6  lui         $v1, 0x1F6
    ctx->pc = 0x2344dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)502 << 16));
    // 0x2344e0: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2344e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2344e4: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x2344e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2344e8: 0x3463001f  ori         $v1, $v1, 0x1F
    ctx->pc = 0x2344e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31);
    // 0x2344ec: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x2344ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x2344f0: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x2344f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x2344f4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2344f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2344f8: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2344f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2344fc: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x2344fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x234500: 0x34640029  ori         $a0, $v1, 0x29
    ctx->pc = 0x234500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41);
    // 0x234504: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x234504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x234508: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x234508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x23450c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x23450Cu;
    {
        const bool branch_taken_0x23450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23450Cu;
        // 0x234510: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23450c) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234514u;
label_234514:
    // 0x234514: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x234514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x234518: 0x3c0301f6  lui         $v1, 0x1F6
    ctx->pc = 0x234518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)502 << 16));
    // 0x23451c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23451cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234520: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x234520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x234524: 0x3463001f  ori         $v1, $v1, 0x1F
    ctx->pc = 0x234524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31);
    // 0x234528: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x234528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x23452c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x23452cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x234530: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x234530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x234534: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x234534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x234538: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x234538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23453c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x23453cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x234540: 0x3c03006b  lui         $v1, 0x6B
    ctx->pc = 0x234540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)107 << 16));
    // 0x234544: 0x3463000f  ori         $v1, $v1, 0xF
    ctx->pc = 0x234544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15);
    // 0x234548: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x234548u;
    {
        const bool branch_taken_0x234548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234548u;
        // 0x23454c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234548) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234550u;
label_234550:
    // 0x234550: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x234550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234554: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x234554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x234558: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x234558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x23455c: 0x240400c1  addiu       $a0, $zero, 0xC1
    ctx->pc = 0x23455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    // 0x234560: 0x34430023  ori         $v1, $v0, 0x23
    ctx->pc = 0x234560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x234564: 0x34420029  ori         $v0, $v0, 0x29
    ctx->pc = 0x234564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    // 0x234568: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x234568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x23456c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x23456cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x234570: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x234570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234574: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x234574u;
    SET_GPR_U32(ctx, 31, 0x23457Cu);
    ctx->pc = 0x234578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234574u;
    // 0x234578: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x234574u, 0x23457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23457Cu;
label_23457c:
    // 0x23457c: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x23457Cu;
    {
        const bool branch_taken_0x23457c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23457c) {
            ctx->pc = 0x23473Cu;
            goto label_23473c;
        }
    }
    ctx->pc = 0x234584u;
label_234584:
    // 0x234584: 0x3c03006b  lui         $v1, 0x6B
    ctx->pc = 0x234584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)107 << 16));
label_234588:
    // 0x234588: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x234588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23458c: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x23458cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x234590: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x234590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x234594: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x234594u;
    {
        const bool branch_taken_0x234594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234594u;
        // 0x234598: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234594) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x23459Cu;
label_23459c:
    // 0x23459c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x23459cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2345a0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2345a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2345a4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2345a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2345a8: 0x344300e5  ori         $v1, $v0, 0xE5
    ctx->pc = 0x2345a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)229);
    // 0x2345ac: 0x344200e7  ori         $v0, $v0, 0xE7
    ctx->pc = 0x2345acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)231);
    // 0x2345b0: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x2345b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x2345b4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2345b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2345b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2345b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2345bc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x2345bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x2345c0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2345c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2345c4: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x2345c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x2345c8: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x2345c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x2345cc: 0x34420030  ori         $v0, $v0, 0x30
    ctx->pc = 0x2345ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x2345d0: 0xc06ccc0  jal         func_1B3300
    ctx->pc = 0x2345D0u;
    SET_GPR_U32(ctx, 31, 0x2345D8u);
    ctx->pc = 0x2345D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2345D0u;
    // 0x2345d4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3300u, 0x2345D0u, 0x2345D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2345D8u;
label_2345d8:
    // 0x2345d8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2345D8u;
    {
        const bool branch_taken_0x2345d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2345DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2345D8u;
        // 0x2345dc: 0x2403001f  addiu       $v1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2345d8) {
            ctx->pc = 0x2346FCu;
            goto label_2346fc;
        }
    }
    ctx->pc = 0x2345E0u;
label_2345e0:
    // 0x2345e0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2345e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2345e4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2345e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2345e8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2345e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2345ec: 0x344300e6  ori         $v1, $v0, 0xE6
    ctx->pc = 0x2345ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)230);
    // 0x2345f0: 0x344200e7  ori         $v0, $v0, 0xE7
    ctx->pc = 0x2345f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)231);
    // 0x2345f4: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x2345f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x2345f8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2345f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2345fc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2345fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x234600: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x234600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x234604: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x234604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x234608: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x234608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x23460c: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x23460cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x234610: 0x34420030  ori         $v0, $v0, 0x30
    ctx->pc = 0x234610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x234614: 0xc06ccc0  jal         func_1B3300
    ctx->pc = 0x234614u;
    SET_GPR_U32(ctx, 31, 0x23461Cu);
    ctx->pc = 0x234618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234614u;
    // 0x234618: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3300u, 0x234614u, 0x23461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23461Cu;
label_23461c:
    // 0x23461c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x23461Cu;
    {
        const bool branch_taken_0x23461c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23461c) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234624u;
label_234624:
    // 0x234624: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x234624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x234628: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x234628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23462c: 0x346300e7  ori         $v1, $v1, 0xE7
    ctx->pc = 0x23462cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)231);
    // 0x234630: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x234630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234634: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x234634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x234638: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x234638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x23463c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x23463cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x234640: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x234640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x234644: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x234644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x234648: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x234648u;
    {
        const bool branch_taken_0x234648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234648u;
        // 0x23464c: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234648) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234650u;
label_234650:
    // 0x234650: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x234650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x234654: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x234654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234658: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x234658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x23465c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23465cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234660: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x234660u;
    {
        const bool branch_taken_0x234660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234660u;
        // 0x234664: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234660) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234668u;
label_234668:
    // 0x234668: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x234668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x23466c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23466cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234670: 0x34630078  ori         $v1, $v1, 0x78
    ctx->pc = 0x234670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)120);
    // 0x234674: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x234674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234678: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x234678u;
    {
        const bool branch_taken_0x234678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234678u;
        // 0x23467c: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234678) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234680u;
label_234680:
    // 0x234680: 0x3c03002d  lui         $v1, 0x2D
    ctx->pc = 0x234680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45 << 16));
    // 0x234684: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x234684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x234688: 0x34630056  ori         $v1, $v1, 0x56
    ctx->pc = 0x234688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)86);
    // 0x23468c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23468cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x234690: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x234690u;
    {
        const bool branch_taken_0x234690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234690u;
        // 0x234694: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234690) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x234698u;
label_234698:
    // 0x234698: 0x3c03002d  lui         $v1, 0x2D
    ctx->pc = 0x234698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45 << 16));
    // 0x23469c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x23469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2346a0: 0x3463006c  ori         $v1, $v1, 0x6C
    ctx->pc = 0x2346a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)108);
    // 0x2346a4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2346a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2346a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2346A8u;
    {
        const bool branch_taken_0x2346a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2346ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346A8u;
        // 0x2346ac: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2346a8) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2346B0u;
label_2346b0:
    // 0x2346b0: 0x3c03006c  lui         $v1, 0x6C
    ctx->pc = 0x2346b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)108 << 16));
    // 0x2346b4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2346b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2346b8: 0x3463004b  ori         $v1, $v1, 0x4B
    ctx->pc = 0x2346b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)75);
    // 0x2346bc: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2346bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2346c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2346C0u;
    {
        const bool branch_taken_0x2346c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2346C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346C0u;
        // 0x2346c4: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2346c0) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2346C8u;
label_2346c8:
    // 0x2346c8: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x2346c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x2346cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2346ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2346d0: 0x34630042  ori         $v1, $v1, 0x42
    ctx->pc = 0x2346d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)66);
    // 0x2346d4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2346d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2346d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2346D8u;
    {
        const bool branch_taken_0x2346d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2346DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346D8u;
        // 0x2346dc: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2346d8) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2346E0u;
label_2346e0:
    // 0x2346e0: 0xc06ccc0  jal         func_1B3300
    ctx->pc = 0x2346E0u;
    SET_GPR_U32(ctx, 31, 0x2346E8u);
    ctx->pc = 0x1B3300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3300u, 0x2346E0u, 0x2346E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346E8u;
label_2346e8:
    // 0x2346e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2346E8u;
    {
        const bool branch_taken_0x2346e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2346e8) {
            ctx->pc = 0x2346F8u;
            goto label_2346f8;
        }
    }
    ctx->pc = 0x2346F0u;
label_2346f0:
    // 0x2346f0: 0xc06cc98  jal         func_1B3260
    ctx->pc = 0x2346F0u;
    SET_GPR_U32(ctx, 31, 0x2346F8u);
    ctx->pc = 0x1B3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3260u, 0x2346F0u, 0x2346F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346F8u;
label_2346f8:
    // 0x2346f8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2346f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_2346fc:
    // 0x2346fc: 0x12430019  beq         $s2, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2346FCu;
    {
        const bool branch_taken_0x2346fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2346fc) {
            ctx->pc = 0x234764u;
            goto label_234764;
        }
    }
    ctx->pc = 0x234704u;
    // 0x234704: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x234704u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234708:
    // 0x234708: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x234708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23470c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23470Cu;
    {
        const bool branch_taken_0x23470c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23470c) {
            ctx->pc = 0x234718u;
            goto label_234718;
        }
    }
    ctx->pc = 0x234714u;
    // 0x234714: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x234714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_234718:
    // 0x234718: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x234718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23471c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x23471cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x234720: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x234720u;
    {
        const bool branch_taken_0x234720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x234724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234720u;
        // 0x234724: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234720) {
            ctx->pc = 0x234708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234708;
        }
    }
    ctx->pc = 0x234728u;
    // 0x234728: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x234728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23472c: 0xc06cdb4  jal         func_1B36D0
    ctx->pc = 0x23472Cu;
    SET_GPR_U32(ctx, 31, 0x234734u);
    ctx->pc = 0x234730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23472Cu;
    // 0x234730: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x23472Cu, 0x234734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234734u;
label_234734:
    // 0x234734: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x234734u;
    {
        const bool branch_taken_0x234734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234734u;
        // 0x234738: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234734) {
            ctx->pc = 0x234768u;
            goto label_234768;
        }
    }
    ctx->pc = 0x23473Cu;
label_23473c:
    // 0x23473c: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x23473Cu;
    SET_GPR_U32(ctx, 31, 0x234744u);
    ctx->pc = 0x234740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23473Cu;
    // 0x234740: 0x240400c2  addiu       $a0, $zero, 0xC2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x23473Cu, 0x234744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234744u;
label_234744:
    // 0x234744: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
    ctx->pc = 0x234744u;
    {
        const bool branch_taken_0x234744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234744) {
            ctx->pc = 0x234584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234584;
        }
    }
    ctx->pc = 0x23474Cu;
    // 0x23474c: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x23474Cu;
    SET_GPR_U32(ctx, 31, 0x234754u);
    ctx->pc = 0x234750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23474Cu;
    // 0x234750: 0x240400c3  addiu       $a0, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x23474Cu, 0x234754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234754u;
label_234754:
    // 0x234754: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x234754u;
    {
        const bool branch_taken_0x234754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234754) {
            ctx->pc = 0x2346F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2346f8;
        }
    }
    ctx->pc = 0x23475Cu;
    // 0x23475c: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x23475Cu;
    {
        const bool branch_taken_0x23475c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23475Cu;
        // 0x234760: 0x3c03006b  lui         $v1, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)107 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23475c) {
            ctx->pc = 0x234588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234588;
        }
    }
    ctx->pc = 0x234764u;
label_234764:
    // 0x234764: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x234764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_234768:
    // 0x234768: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x234768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23476c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23476cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234770: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x234770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234774: 0x3e00008  jr          $ra
    ctx->pc = 0x234774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234774u;
        // 0x234778: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23477Cu;
    // 0x23477c: 0x0  nop
    ctx->pc = 0x23477cu;
    // NOP
    ctx->pc = 0x234780u;
}
