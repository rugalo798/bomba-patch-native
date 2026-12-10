#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CDBB8
// Address: 0x8cdbb8 - 0x8cea28
void title_sub_008CDBB8_0x8cdbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CDBB8_0x8cdbb8");
#endif

    switch (ctx->pc) {
        case 0x8cdc28u: goto label_8cdc28;
        case 0x8cdca8u: goto label_8cdca8;
        case 0x8cdcb4u: goto label_8cdcb4;
        case 0x8cdd20u: goto label_8cdd20;
        case 0x8cdd5cu: goto label_8cdd5c;
        case 0x8cddd0u: goto label_8cddd0;
        case 0x8cddd8u: goto label_8cddd8;
        case 0x8cde8cu: goto label_8cde8c;
        case 0x8cdf28u: goto label_8cdf28;
        case 0x8cdf48u: goto label_8cdf48;
        case 0x8cdffcu: goto label_8cdffc;
        case 0x8ce0a8u: goto label_8ce0a8;
        case 0x8ce0b0u: goto label_8ce0b0;
        case 0x8ce138u: goto label_8ce138;
        case 0x8ce19cu: goto label_8ce19c;
        case 0x8ce230u: goto label_8ce230;
        case 0x8ce258u: goto label_8ce258;
        case 0x8ce290u: goto label_8ce290;
        case 0x8ce354u: goto label_8ce354;
        case 0x8ce3f0u: goto label_8ce3f0;
        case 0x8ce3f8u: goto label_8ce3f8;
        case 0x8ce4c4u: goto label_8ce4c4;
        case 0x8ce588u: goto label_8ce588;
        case 0x8ce5a8u: goto label_8ce5a8;
        case 0x8ce674u: goto label_8ce674;
        case 0x8ce748u: goto label_8ce748;
        case 0x8ce750u: goto label_8ce750;
        case 0x8ce7f0u: goto label_8ce7f0;
        case 0x8ce854u: goto label_8ce854;
        case 0x8ce910u: goto label_8ce910;
        case 0x8ce938u: goto label_8ce938;
        case 0x8ce970u: goto label_8ce970;
        case 0x8cdd38u: goto label_8cdd38;
        case 0x8cddb0u: goto label_8cddb0;
        case 0x8cde48u: goto label_8cde48;
        case 0x8cdf00u: goto label_8cdf00;
        case 0x8cdfd0u: goto label_8cdfd0;
        case 0x8ce080u: goto label_8ce080;
        case 0x8ce330u: goto label_8ce330;
        case 0x8ce3d0u: goto label_8ce3d0;
        case 0x8ce480u: goto label_8ce480;
        case 0x8ce560u: goto label_8ce560;
        case 0x8ce648u: goto label_8ce648;
        case 0x8ce720u: goto label_8ce720;
        default: break;
    }

    ctx->pc = 0x8cdbb8u;

    // 0x8cdbb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8cdbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8cdbbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cdbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cdbc0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8cdbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8cdbc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cdbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdbc8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cdbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cdbcc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cdbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cdbd0: 0x8e02087c  lw          $v0, 0x87C($s0)
    ctx->pc = 0x8cdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2172)));
    // 0x8cdbd4: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x8CDBD4u;
    {
        const bool branch_taken_0x8cdbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDBD4u;
        // 0x8cdbd8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdbd4) {
            ctx->pc = 0x8CDD20u;
            goto label_8cdd20;
        }
    }
    ctx->pc = 0x8CDBDCu;
    // 0x8cdbdc: 0x8e180820  lw          $t8, 0x820($s0)
    ctx->pc = 0x8cdbdcu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cdbe0: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x8cdbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cdbe4: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x8cdbe4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x8cdbe8: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8cdbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x8cdbec: 0x3041818  mult        $v1, $t8, $a0
    ctx->pc = 0x8cdbecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8cdbf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8cdbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8cdbf4: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x8cdbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x8cdbf8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x8cdbf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdbfc: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x8cdbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8cdc00: 0x26436880  addiu       $v1, $s2, 0x6880
    ctx->pc = 0x8cdc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 26752));
    // 0x8cdc04: 0x8c8c06cc  lw          $t4, 0x6CC($a0)
    ctx->pc = 0x8cdc04u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1740)));
    // 0x8cdc08: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8cdc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8cdc0c: 0x19800026  blez        $t4, . + 4 + (0x26 << 2)
    ctx->pc = 0x8CDC0Cu;
    {
        const bool branch_taken_0x8cdc0c = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x8CDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDC0Cu;
        // 0x8cdc10: 0x655825  or          $t3, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdc0c) {
            ctx->pc = 0x8CDCA8u;
            goto label_8cdca8;
        }
    }
    ctx->pc = 0x8CDC14u;
    // 0x8cdc14: 0x260f05a8  addiu       $t7, $s0, 0x5A8
    ctx->pc = 0x8cdc14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1448));
    // 0x8cdc18: 0x260e05b8  addiu       $t6, $s0, 0x5B8
    ctx->pc = 0x8cdc18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1464));
    // 0x8cdc1c: 0x258dffff  addiu       $t5, $t4, -0x1
    ctx->pc = 0x8cdc1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x8cdc20: 0x261105a0  addiu       $s1, $s0, 0x5A0
    ctx->pc = 0x8cdc20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x8cdc24: 0x0  nop
    ctx->pc = 0x8cdc24u;
    // NOP
label_8cdc28:
    // 0x8cdc28: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x8cdc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cdc2c: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x8cdc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x8cdc30: 0x3042018  mult        $a0, $t8, $a0
    ctx->pc = 0x8cdc30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cdc34: 0x14d1826  xor         $v1, $t2, $t5
    ctx->pc = 0x8cdc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 13));
    // 0x8cdc38: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x8cdc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cdc3c: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x8cdc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x8cdc40: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x8cdc40u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x8cdc44: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x8cdc44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x8cdc48: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x8cdc48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x8cdc4c: 0x52f38  dsll        $a1, $a1, 28
    ctx->pc = 0x8cdc4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 28);
    // 0x8cdc50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8cdc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cdc54: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x8cdc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x8cdc58: 0x1c22021  addu        $a0, $t6, $v0
    ctx->pc = 0x8cdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x8cdc5c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x8cdc5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x8cdc60: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x8cdc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x8cdc64: 0x14c402a  slt         $t0, $t2, $t4
    ctx->pc = 0x8cdc64u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x8cdc68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cdc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cdc6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8cdc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cdc70: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x8cdc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x8cdc74: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x8cdc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x8cdc78: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x8cdc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x8cdc7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8cdc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8cdc80: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x8cdc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x8cdc84: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x8cdc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x8cdc88: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x8cdc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x8cdc8c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x8cdc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x8cdc90: 0xfd630000  sd          $v1, 0x0($t3)
    ctx->pc = 0x8cdc90u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 3));
    // 0x8cdc94: 0xfd620010  sd          $v0, 0x10($t3)
    ctx->pc = 0x8cdc94u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 2));
    // 0x8cdc98: 0x1500ffe3  bnez        $t0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x8CDC98u;
    {
        const bool branch_taken_0x8cdc98 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDC98u;
        // 0x8cdc9c: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdc98) {
            ctx->pc = 0x8CDC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdc28;
        }
    }
    ctx->pc = 0x8CDCA0u;
    // 0x8cdca0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CDCA0u;
    {
        const bool branch_taken_0x8cdca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cdca0) {
            ctx->pc = 0x8CDCACu;
            goto label_8cdcac;
        }
    }
    ctx->pc = 0x8CDCA8u;
label_8cdca8:
    // 0x8cdca8: 0x261105a0  addiu       $s1, $s0, 0x5A0
    ctx->pc = 0x8cdca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
label_8cdcac:
    // 0x8cdcac: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8CDCACu;
    SET_GPR_U32(ctx, 31, 0x8CDCB4u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8CDCACu, 0x8CDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDCB4u;
label_8cdcb4:
    // 0x8cdcb4: 0xf  sync
    ctx->pc = 0x8cdcb4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8cdcb8: 0x8e060820  lw          $a2, 0x820($s0)
    ctx->pc = 0x8cdcb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cdcbc: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x8cdcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cdcc0: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8cdcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8cdcc4: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x8cdcc4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x8cdcc8: 0xc32018  mult        $a0, $a2, $v1
    ctx->pc = 0x8cdcc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cdccc: 0x34e7d480  ori         $a3, $a3, 0xD480
    ctx->pc = 0x8cdcccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)54400);
    // 0x8cdcd0: 0x264a6880  addiu       $t2, $s2, 0x6880
    ctx->pc = 0x8cdcd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 26752));
    // 0x8cdcd4: 0x3508d430  ori         $t0, $t0, 0xD430
    ctx->pc = 0x8cdcd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)54320);
    // 0x8cdcd8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cdcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cdcdc: 0x24090105  addiu       $t1, $zero, 0x105
    ctx->pc = 0x8cdcdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x8cdce0: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x8cdce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x8cdce4: 0x913021  addu        $a2, $a0, $s1
    ctx->pc = 0x8cdce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x8cdce8: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x8cdce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdcec: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8cdcecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8cdcf0: 0x3484d400  ori         $a0, $a0, 0xD400
    ctx->pc = 0x8cdcf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54272);
    // 0x8cdcf4: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x8cdcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x8cdcf8: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x8cdcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x8cdcfc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8cdcfcu;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 0));
    // 0x8cdd00: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x8cdd00u;
    runtime->Store32(rdram, ctx, 0x1000D400u, GPR_U32(ctx, 9));
    // 0x8cdd04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CDD04u;
    {
        const bool branch_taken_0x8cdd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD04u;
        // 0x8cdd08: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdd04) {
            ctx->pc = 0x8CDD20u;
            goto label_8cdd20;
        }
    }
    ctx->pc = 0x8CDD0Cu;
    // 0x8cdd0c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cdd0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cdd10: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cdd10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cdd14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cdd14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdd18: 0x8043d1c  j           func_10F470
    ctx->pc = 0x8CDD18u;
    ctx->pc = 0x8CDD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDD18u;
    // 0x8cdd1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8CDD18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CDD20u;
label_8cdd20:
    // 0x8cdd20: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cdd20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cdd24: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cdd24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cdd28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cdd28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD2Cu;
        // 0x8cdd30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDD34u;
    // 0x8cdd34: 0x0  nop
    ctx->pc = 0x8cdd34u;
    // NOP
label_8cdd38:
    // 0x8cdd38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8cdd38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cdd3c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8cdd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cdd40: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8cdd40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cdd44: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8cdd44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8cdd48: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x8cdd48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8cdd4c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8cdd4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8cdd50: 0x5180000  mtsab       $t0, 0x0
    ctx->pc = 0x8cdd50u;
    ctx->sa = ((GPR_U32(ctx, 8) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8cdd54: 0xc5840  sll         $t3, $t4, 1
    ctx->pc = 0x8cdd54u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8cdd58: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x8cdd58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8cdd5c:
    // 0x8cdd5c: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x8cdd5cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cdd60: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x8cdd60u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdd64: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8cdd64u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8cdd68: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8cdd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8cdd6c: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8cdd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8cdd70: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x8cdd70u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8cdd74: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8cdd74u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8cdd78: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x8cdd78u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8cdd7c: 0x7dc80000  sq          $t0, 0x0($t6)
    ctx->pc = 0x8cdd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 8));
    // 0x8cdd80: 0x7dc90010  sq          $t1, 0x10($t6)
    ctx->pc = 0x8cdd80u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 9));
    // 0x8cdd84: 0x1ce0fff5  bgtz        $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x8CDD84u;
    {
        const bool branch_taken_0x8cdd84 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD84u;
        // 0x8cdd88: 0x1cb7021  addu        $t6, $t6, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdd84) {
            ctx->pc = 0x8CDD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdd5c;
        }
    }
    ctx->pc = 0x8CDD8Cu;
    // 0x8cdd8c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8cdd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8cdd90: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8cdd90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8cdd94: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8cdd94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8cdd98: 0x1e75024  and         $t2, $t7, $a3
    ctx->pc = 0x8cdd98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) & GPR_U64(ctx, 7));
    // 0x8cdd9c: 0x1540ffef  bnez        $t2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8CDD9Cu;
    {
        const bool branch_taken_0x8cdd9c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD9Cu;
        // 0x8cdda0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdd9c) {
            ctx->pc = 0x8CDD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdd5c;
        }
    }
    ctx->pc = 0x8CDDA4u;
    // 0x8cdda4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDDACu;
    // 0x8cddac: 0x0  nop
    ctx->pc = 0x8cddacu;
    // NOP
label_8cddb0:
    // 0x8cddb0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x8cddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cddb4: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x8cddb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cddb8: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x8cddb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cddbc: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x8cddbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8cddc0: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x8cddc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8cddc4: 0xd5840  sll         $t3, $t5, 1
    ctx->pc = 0x8cddc4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x8cddc8: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x8cddc8u;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8cddcc: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x8cddccu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8cddd0:
    // 0x8cddd0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x8cddd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8cddd4: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x8cddd4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8cddd8:
    // 0x8cddd8: 0xdcc80000  ld          $t0, 0x0($a2)
    ctx->pc = 0x8cddd8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdddc: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x8cdddcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8cdde0: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8cdde0u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8cdde4: 0x71084ee8  qfsrv       $t1, $t0, $t0
    ctx->pc = 0x8cdde4u;
    SET_GPR_VEC(ctx, 9, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8cdde8: 0x70094688  pextlb      $t0, $zero, $t1
    ctx->pc = 0x8cdde8u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
    // 0x8cddec: 0x7ca80000  sq          $t0, 0x0($a1)
    ctx->pc = 0x8cddecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 8));
    // 0x8cddf0: 0x21efffff  addi        $t7, $t7, -0x1
    ctx->pc = 0x8cddf0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 15), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 15, (int32_t)tmp); }
    // 0x8cddf4: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x8cddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x8cddf8: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x8cddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x8cddfc: 0x1de0fff6  bgtz        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x8CDDFCu;
    {
        const bool branch_taken_0x8cddfc = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x8CDE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDDFCu;
        // 0x8cde00: 0xed3821  addu        $a3, $a3, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cddfc) {
            ctx->pc = 0x8CDDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cddd8;
        }
    }
    ctx->pc = 0x8CDE04u;
    // 0x8cde04: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8cde04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8cde08: 0x24e70140  addiu       $a3, $a3, 0x140
    ctx->pc = 0x8cde08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 320));
    // 0x8cde0c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x8cde0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8cde10: 0x32f5024  and         $t2, $t9, $t7
    ctx->pc = 0x8cde10u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 25) & GPR_U64(ctx, 15));
    // 0x8cde14: 0x1540fff0  bnez        $t2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8CDE14u;
    {
        const bool branch_taken_0x8cde14 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE14u;
        // 0x8cde18: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cde14) {
            ctx->pc = 0x8CDDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cddd8;
        }
    }
    ctx->pc = 0x8CDE1Cu;
    // 0x8cde1c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x8cde1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cde20: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x8cde20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cde24: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x8cde24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cde28: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8cde28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8cde2c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8cde2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8cde30: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x8cde30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x8cde34: 0x1700ffe6  bnez        $t8, . + 4 + (-0x1A << 2)
    ctx->pc = 0x8CDE34u;
    {
        const bool branch_taken_0x8cde34 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE34u;
        // 0x8cde38: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cde34) {
            ctx->pc = 0x8CDDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cddd0;
        }
    }
    ctx->pc = 0x8CDE3Cu;
    // 0x8cde3c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDE44u;
    // 0x8cde44: 0x0  nop
    ctx->pc = 0x8cde44u;
    // NOP
label_8cde48:
    // 0x8cde48: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8cde48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cde4c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8cde4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cde50: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8cde50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cde54: 0x8c980010  lw          $t8, 0x10($a0)
    ctx->pc = 0x8cde54u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8cde58: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8cde58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8cde5c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8cde5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8cde60: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8cde60u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8cde64: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8cde64u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8cde68: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x8cde68u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cde6c: 0x186040  sll         $t4, $t8, 1
    ctx->pc = 0x8cde6cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x8cde70: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x8cde70u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cde74: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8cde74u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8cde78: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x8cde78u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8cde7c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8cde7cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8cde80: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8cde80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8cde84: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x8CDE84u;
    {
        const bool branch_taken_0x8cde84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE84u;
        // 0x8cde88: 0x700a4ea8  pextub      $t1, $zero, $t2 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cde84) {
            ctx->pc = 0x8CDEDCu;
            goto label_8cdedc;
        }
    }
    ctx->pc = 0x8CDE8Cu;
label_8cde8c:
    // 0x8cde8c: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x8cde8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x8cde90: 0xd83021  addu        $a2, $a2, $t8
    ctx->pc = 0x8cde90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x8cde94: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8cde94u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cde98: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8cde98u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cde9c: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8cde9cu;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8cdea0: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8cdea0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8cdea4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8cdea4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8cdea8: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8cdea8u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8cdeac: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x8cdeacu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x8cdeb0: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x8cdeb0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x8cdeb4: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x8cdeb4u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8cdeb8: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x8cdeb8u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x8cdebc: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x8cdebcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8cdec0: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x8cdec0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x8cdec4: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x8cdec4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x8cdec8: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x8cdec8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x8cdecc: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8cdeccu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8cded0: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8cded0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8cded4: 0x1ce0ffed  bgtz        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x8CDED4u;
    {
        const bool branch_taken_0x8cded4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDED4u;
        // 0x8cded8: 0x1cc7021  addu        $t6, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cded4) {
            ctx->pc = 0x8CDE8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cde8c;
        }
    }
    ctx->pc = 0x8CDEDCu;
label_8cdedc:
    // 0x8cdedc: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8cdedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8cdee0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8cdee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8cdee4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8cdee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8cdee8: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8cdee8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8cdeec: 0x1540ffe7  bnez        $t2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x8CDEECu;
    {
        const bool branch_taken_0x8cdeec = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDEECu;
        // 0x8cdef0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdeec) {
            ctx->pc = 0x8CDE8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cde8c;
        }
    }
    ctx->pc = 0x8CDEF4u;
    // 0x8cdef4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDEFCu;
    // 0x8cdefc: 0x0  nop
    ctx->pc = 0x8cdefcu;
    // NOP
label_8cdf00:
    // 0x8cdf00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8cdf00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cdf04: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8cdf04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cdf08: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8cdf08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cdf0c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8cdf0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8cdf10: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8cdf10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8cdf14: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8cdf14u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8cdf18: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8cdf18u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8cdf1c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x8cdf1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdf20: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x8cdf20u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8cdf24: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8cdf24u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_8cdf28:
    // 0x8cdf28: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8cdf28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8cdf2c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8cdf2cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cdf30: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8cdf30u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdf34: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8cdf34u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8cdf38: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8cdf38u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8cdf3c: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x8cdf3cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x8cdf40: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CDF40u;
    {
        const bool branch_taken_0x8cdf40 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF40u;
        // 0x8cdf44: 0x70087e88  pextlb      $t7, $zero, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdf40) {
            ctx->pc = 0x8CDF84u;
            goto label_8cdf84;
        }
    }
    ctx->pc = 0x8CDF48u;
label_8cdf48:
    // 0x8cdf48: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8cdf48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8cdf4c: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8cdf4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8cdf50: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8cdf50u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8cdf54: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8cdf54u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cdf58: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8cdf58u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8cdf5c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8cdf5cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8cdf60: 0x70085688  pextlb      $t2, $zero, $t0
    ctx->pc = 0x8cdf60u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8cdf64: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8cdf64u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8cdf68: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x8cdf68u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x8cdf6c: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x8cdf6cu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8cdf70: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x8cdf70u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x8cdf74: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8cdf74u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8cdf78: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8cdf78u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8cdf7c: 0x1ce0fff2  bgtz        $a3, . + 4 + (-0xE << 2)
    ctx->pc = 0x8CDF7Cu;
    {
        const bool branch_taken_0x8cdf7c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF7Cu;
        // 0x8cdf80: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdf7c) {
            ctx->pc = 0x8CDF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdf48;
        }
    }
    ctx->pc = 0x8CDF84u;
label_8cdf84:
    // 0x8cdf84: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x8cdf84u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x8cdf88: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8cdf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8cdf8c: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8cdf8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8cdf90: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8cdf90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8cdf94: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x8cdf94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x8cdf98: 0x1540ffeb  bnez        $t2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x8CDF98u;
    {
        const bool branch_taken_0x8cdf98 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF98u;
        // 0x8cdf9c: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdf98) {
            ctx->pc = 0x8CDF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdf48;
        }
    }
    ctx->pc = 0x8CDFA0u;
    // 0x8cdfa0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8cdfa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cdfa4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8cdfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cdfa8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8cdfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cdfac: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8cdfacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8cdfb0: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8cdfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8cdfb4: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8cdfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8cdfb8: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x8cdfb8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x8cdfbc: 0x1540ffda  bnez        $t2, . + 4 + (-0x26 << 2)
    ctx->pc = 0x8CDFBCu;
    {
        const bool branch_taken_0x8cdfbc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDFBCu;
        // 0x8cdfc0: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdfbc) {
            ctx->pc = 0x8CDF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdf28;
        }
    }
    ctx->pc = 0x8CDFC4u;
    // 0x8cdfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDFCCu;
    // 0x8cdfcc: 0x0  nop
    ctx->pc = 0x8cdfccu;
    // NOP
label_8cdfd0:
    // 0x8cdfd0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8cdfd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cdfd4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8cdfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cdfd8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8cdfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cdfdc: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x8cdfdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8cdfe0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8cdfe0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8cdfe4: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8cdfe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8cdfe8: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8cdfe8u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8cdfec: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8cdfecu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8cdff0: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8cdff0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdff4: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x8cdff4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x8cdff8: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8cdff8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8cdffc:
    // 0x8cdffc: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8cdffcu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce000: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8ce000u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce004: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce004u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce008: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8ce008u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce00c: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x8ce00cu;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x8ce010: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8ce010u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce014: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce014u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce018: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8ce018u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce01c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce01cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce020: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x8ce020u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x8ce024: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x8ce024u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce028: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x8ce028u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce02c: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x8ce02cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x8ce030: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x8ce030u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x8ce034: 0x71591108  paddh       $v0, $t2, $t9
    ctx->pc = 0x8ce034u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x8ce038: 0x71f91908  paddh       $v1, $t7, $t9
    ctx->pc = 0x8ce038u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x8ce03c: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x8ce03cu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x8ce040: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x8ce040u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x8ce044: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8ce044u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8ce048: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8ce048u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8ce04c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x8ce04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x8ce050: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x8ce050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x8ce054: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x8CE054u;
    {
        const bool branch_taken_0x8ce054 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE054u;
        // 0x8ce058: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce054) {
            ctx->pc = 0x8CDFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdffc;
        }
    }
    ctx->pc = 0x8CE05Cu;
    // 0x8ce05c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8ce05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8ce060: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8ce060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8ce064: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce064u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce068: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x8ce068u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce06c: 0x1580ffe3  bnez        $t4, . + 4 + (-0x1D << 2)
    ctx->pc = 0x8CE06Cu;
    {
        const bool branch_taken_0x8ce06c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE06Cu;
        // 0x8ce070: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce06c) {
            ctx->pc = 0x8CDFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdffc;
        }
    }
    ctx->pc = 0x8CE074u;
    // 0x8ce074: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE07Cu;
    // 0x8ce07c: 0x0  nop
    ctx->pc = 0x8ce07cu;
    // NOP
label_8ce080:
    // 0x8ce080: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce084: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce088: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce08c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x8ce08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce090: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce090u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce094: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce094u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce098: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce098u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce09c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8ce09cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce0a0: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x8ce0a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce0a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x8ce0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_8ce0a8:
    // 0x8ce0a8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce0a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce0ac: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce0acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8ce0b0:
    // 0x8ce0b0: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce0b0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce0b4: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce0b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce0b8: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce0b8u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce0bc: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce0bcu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce0c0: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce0c0u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce0c4: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce0c4u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce0c8: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce0c8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce0cc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x8ce0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x8ce0d0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x8ce0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8ce0d4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce0d4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce0d8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x8ce0d8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce0dc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce0dcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce0e0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x8ce0e0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce0e4: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x8ce0e4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x8ce0e8: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce0e8u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce0ec: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8ce0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8ce0f0: 0x1ce0ffef  bgtz        $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8CE0F0u;
    {
        const bool branch_taken_0x8ce0f0 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE0F0u;
        // 0x8ce0f4: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce0f0) {
            ctx->pc = 0x8CE0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce0b0;
        }
    }
    ctx->pc = 0x8CE0F8u;
    // 0x8ce0f8: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8ce0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8ce0fc: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8ce0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8ce100: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce100u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce104: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8ce104u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce108: 0x1540ffe9  bnez        $t2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x8CE108u;
    {
        const bool branch_taken_0x8ce108 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE108u;
        // 0x8ce10c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce108) {
            ctx->pc = 0x8CE0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce0b0;
        }
    }
    ctx->pc = 0x8CE110u;
    // 0x8ce110: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce110u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce114: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce118: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce11c: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8ce11cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8ce120: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8ce120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8ce124: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8ce124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8ce128: 0x1580ffdf  bnez        $t4, . + 4 + (-0x21 << 2)
    ctx->pc = 0x8CE128u;
    {
        const bool branch_taken_0x8ce128 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE128u;
        // 0x8ce12c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce128) {
            ctx->pc = 0x8CE0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce0a8;
        }
    }
    ctx->pc = 0x8CE130u;
    // 0x8ce130: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE138u;
label_8ce138:
    // 0x8ce138: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce13c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce140: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce144: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8ce144u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce148: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce148u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce14c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce14cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce150: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce150u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce154: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce154u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce158: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x8ce158u;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x8ce15c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8ce15cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce160: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x8ce160u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce164: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x8ce164u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce168: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce168u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce16c: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x8ce16cu;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce170: 0x71097ee8  qfsrv       $t7, $t0, $t1
    ctx->pc = 0x8ce170u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x8ce174: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce174u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce178: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x8ce178u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce17c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce17cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce180: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce180u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce184: 0x71ea7ee8  qfsrv       $t7, $t7, $t2
    ctx->pc = 0x8ce184u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce188: 0x700f5688  pextlb      $t2, $zero, $t7
    ctx->pc = 0x8ce188u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x8ce18c: 0x700f7ea8  pextub      $t7, $zero, $t7
    ctx->pc = 0x8ce18cu;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x8ce190: 0x710a4108  paddh       $t0, $t0, $t2
    ctx->pc = 0x8ce190u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x8ce194: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x8CE194u;
    {
        const bool branch_taken_0x8ce194 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE194u;
        // 0x8ce198: 0x712f4908  paddh       $t1, $t1, $t7 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce194) {
            ctx->pc = 0x8CE210u;
            goto label_8ce210;
        }
    }
    ctx->pc = 0x8CE19Cu;
label_8ce19c:
    // 0x8ce19c: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce1a0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8ce1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8ce1a4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8ce1a4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce1a8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8ce1a8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce1ac: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce1acu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce1b0: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8ce1b0u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce1b4: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x8ce1b4u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x8ce1b8: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8ce1b8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce1bc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce1bcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce1c0: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8ce1c0u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce1c4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce1c4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce1c8: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x8ce1c8u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x8ce1cc: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x8ce1ccu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce1d0: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x8ce1d0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce1d4: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x8ce1d4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x8ce1d8: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x8ce1d8u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x8ce1dc: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x8ce1dcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x8ce1e0: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x8ce1e0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x8ce1e4: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x8ce1e4u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce1e8: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x8ce1e8u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x8ce1ec: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x8ce1ecu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce1f0: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x8ce1f0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x8ce1f4: 0x700210b6  psrlh       $v0, $v0, 2
    ctx->pc = 0x8ce1f4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 2));
    // 0x8ce1f8: 0x700318b6  psrlh       $v1, $v1, 2
    ctx->pc = 0x8ce1f8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 2));
    // 0x8ce1fc: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8ce1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8ce200: 0xc5040  sll         $t2, $t4, 1
    ctx->pc = 0x8ce200u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8ce204: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8ce204u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8ce208: 0x1ce0ffe4  bgtz        $a3, . + 4 + (-0x1C << 2)
    ctx->pc = 0x8CE208u;
    {
        const bool branch_taken_0x8ce208 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE208u;
        // 0x8ce20c: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce208) {
            ctx->pc = 0x8CE19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce19c;
        }
    }
    ctx->pc = 0x8CE210u;
label_8ce210:
    // 0x8ce210: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8ce210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8ce214: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8ce214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8ce218: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce218u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce21c: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8ce21cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce220: 0x1540ffde  bnez        $t2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x8CE220u;
    {
        const bool branch_taken_0x8ce220 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE220u;
        // 0x8ce224: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce220) {
            ctx->pc = 0x8CE19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce19c;
        }
    }
    ctx->pc = 0x8CE228u;
    // 0x8ce228: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE230u;
label_8ce230:
    // 0x8ce230: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce234: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce238: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce23c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8ce23cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce240: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce240u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce244: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce244u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce248: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce248u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce24c: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x8ce24cu;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x8ce250: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8ce250u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce254: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x8ce254u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8ce258:
    // 0x8ce258: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce25c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce25cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce260: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce260u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce264: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce264u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce268: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce268u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce26c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce26cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce270: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce270u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce274: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce278: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x8ce278u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x8ce27c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce27cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce280: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x8ce280u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce284: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce284u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce288: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x8CE288u;
    {
        const bool branch_taken_0x8ce288 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE288u;
        // 0x8ce28c: 0x71287908  paddh       $t7, $t1, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce288) {
            ctx->pc = 0x8CE2E4u;
            goto label_8ce2e4;
        }
    }
    ctx->pc = 0x8CE290u;
label_8ce290:
    // 0x8ce290: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8ce290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8ce294: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce294u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce298: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce298u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce29c: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce29cu;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce2a0: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce2a0u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce2a4: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce2a4u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce2a8: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce2a8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce2ac: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce2acu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce2b0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce2b4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce2b4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce2b8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x8ce2b8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce2bc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce2bcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce2c0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x8ce2c0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce2c4: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x8ce2c4u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x8ce2c8: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x8ce2c8u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce2cc: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x8ce2ccu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x8ce2d0: 0xc4040  sll         $t0, $t4, 1
    ctx->pc = 0x8ce2d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8ce2d4: 0x700a50b6  psrlh       $t2, $t2, 2
    ctx->pc = 0x8ce2d4u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 2));
    // 0x8ce2d8: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8ce2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8ce2dc: 0x1ce0ffec  bgtz        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8CE2DCu;
    {
        const bool branch_taken_0x8ce2dc = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE2DCu;
        // 0x8ce2e0: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce2dc) {
            ctx->pc = 0x8CE290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce290;
        }
    }
    ctx->pc = 0x8CE2E4u;
label_8ce2e4:
    // 0x8ce2e4: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x8ce2e4u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x8ce2e8: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8ce2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8ce2ec: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce2f0: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8ce2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8ce2f4: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x8ce2f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x8ce2f8: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x8CE2F8u;
    {
        const bool branch_taken_0x8ce2f8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE2F8u;
        // 0x8ce2fc: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce2f8) {
            ctx->pc = 0x8CE290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce290;
        }
    }
    ctx->pc = 0x8CE300u;
    // 0x8ce300: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce304: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce308: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce30c: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8ce30cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8ce310: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8ce310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8ce314: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8ce314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8ce318: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x8ce318u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x8ce31c: 0x1540ffce  bnez        $t2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x8CE31Cu;
    {
        const bool branch_taken_0x8ce31c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE31Cu;
        // 0x8ce320: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce31c) {
            ctx->pc = 0x8CE258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce258;
        }
    }
    ctx->pc = 0x8CE324u;
    // 0x8ce324: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE32Cu;
    // 0x8ce32c: 0x0  nop
    ctx->pc = 0x8ce32cu;
    // NOP
label_8ce330:
    // 0x8ce330: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce334: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce338: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce338u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce33c: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x8ce33cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce340: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce340u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce344: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce348: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x8ce348u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x8ce34c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce34cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce350: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce350u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_8ce354:
    // 0x8ce354: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8ce354u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce358: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8ce358u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce35c: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8ce35cu;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce360: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8ce360u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce364: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8ce364u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce368: 0x79c20000  lq          $v0, 0x0($t6)
    ctx->pc = 0x8ce368u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce36c: 0x79c30010  lq          $v1, 0x10($t6)
    ctx->pc = 0x8ce36cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x8ce370: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x8ce370u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x8ce374: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x8ce374u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x8ce378: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce378u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce37c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce37cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce380: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x8ce380u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce384: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x8ce384u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce388: 0x70795108  paddh       $t2, $v1, $t9
    ctx->pc = 0x8ce388u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x8ce38c: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x8ce38cu;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce390: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8ce390u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8ce394: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8ce394u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8ce398: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce398u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce39c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x8ce39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x8ce3a0: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x8ce3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x8ce3a4: 0x1ce0ffeb  bgtz        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x8CE3A4u;
    {
        const bool branch_taken_0x8ce3a4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE3A4u;
        // 0x8ce3a8: 0xc93021  addu        $a2, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce3a4) {
            ctx->pc = 0x8CE354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce354;
        }
    }
    ctx->pc = 0x8CE3ACu;
    // 0x8ce3ac: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8ce3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8ce3b0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8ce3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8ce3b4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce3b8: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x8ce3b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce3bc: 0x1580ffe5  bnez        $t4, . + 4 + (-0x1B << 2)
    ctx->pc = 0x8CE3BCu;
    {
        const bool branch_taken_0x8ce3bc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE3BCu;
        // 0x8ce3c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce3bc) {
            ctx->pc = 0x8CE354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce354;
        }
    }
    ctx->pc = 0x8CE3C4u;
    // 0x8ce3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE3CCu;
    // 0x8ce3cc: 0x0  nop
    ctx->pc = 0x8ce3ccu;
    // NOP
label_8ce3d0:
    // 0x8ce3d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce3d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce3d4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce3d8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce3dc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x8ce3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce3e0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce3e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce3e4: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x8ce3e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce3e8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x8ce3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x8ce3ec: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce3ecu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_8ce3f0:
    // 0x8ce3f0: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce3f4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce3f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8ce3f8:
    // 0x8ce3f8: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce3f8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce3fc: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce3fcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce400: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce400u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce404: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce404u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce408: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce408u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce40c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce40cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce410: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x8ce410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x8ce414: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x8ce414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8ce418: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x8ce418u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce41c: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x8ce41cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce420: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x8ce420u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce424: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x8ce424u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x8ce428: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x8ce428u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x8ce42c: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce42cu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce430: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8ce430u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8ce434: 0x1ce0fff0  bgtz        $a3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x8CE434u;
    {
        const bool branch_taken_0x8ce434 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE434u;
        // 0x8ce438: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce434) {
            ctx->pc = 0x8CE3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce3f8;
        }
    }
    ctx->pc = 0x8CE43Cu;
    // 0x8ce43c: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8ce43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8ce440: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8ce440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8ce444: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce448: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8ce448u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce44c: 0x1540ffea  bnez        $t2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x8CE44Cu;
    {
        const bool branch_taken_0x8ce44c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE44Cu;
        // 0x8ce450: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce44c) {
            ctx->pc = 0x8CE3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce3f8;
        }
    }
    ctx->pc = 0x8CE454u;
    // 0x8ce454: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce458: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce45c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce45cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce460: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8ce460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8ce464: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8ce464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8ce468: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8ce468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8ce46c: 0x1580ffe0  bnez        $t4, . + 4 + (-0x20 << 2)
    ctx->pc = 0x8CE46Cu;
    {
        const bool branch_taken_0x8ce46c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE46Cu;
        // 0x8ce470: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce46c) {
            ctx->pc = 0x8CE3F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce3f0;
        }
    }
    ctx->pc = 0x8CE474u;
    // 0x8ce474: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE47Cu;
    // 0x8ce47c: 0x0  nop
    ctx->pc = 0x8ce47cu;
    // NOP
label_8ce480:
    // 0x8ce480: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce484: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce488: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce48c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8ce48cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce490: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce490u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce494: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce494u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce498: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce498u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce49c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce49cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce4a0: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x8ce4a0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce4a4: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x8ce4a4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce4a8: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce4a8u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce4ac: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x8ce4acu;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce4b0: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x8ce4b0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8ce4b4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce4b4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce4b8: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce4b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce4bc: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x8CE4BCu;
    {
        const bool branch_taken_0x8ce4bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE4BCu;
        // 0x8ce4c0: 0x700a4ea8  pextub      $t1, $zero, $t2 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce4bc) {
            ctx->pc = 0x8CE53Cu;
            goto label_8ce53c;
        }
    }
    ctx->pc = 0x8CE4C4u;
label_8ce4c4:
    // 0x8ce4c4: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce4c8: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8ce4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8ce4cc: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8ce4ccu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce4d0: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8ce4d0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce4d4: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8ce4d4u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce4d8: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8ce4d8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce4dc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce4dcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce4e0: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8ce4e0u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce4e4: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x8ce4e4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x8ce4e8: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x8ce4e8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x8ce4ec: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x8ce4ecu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce4f0: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x8ce4f0u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x8ce4f4: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x8ce4f4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce4f8: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x8ce4f8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x8ce4fc: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x8ce4fcu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x8ce500: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x8ce500u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x8ce504: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x8ce504u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce508: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x8ce508u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x8ce50c: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x8ce50cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x8ce510: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x8ce510u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x8ce514: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x8ce514u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce518: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x8ce518u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce51c: 0x70605188  pcgth       $t2, $v1, $zero
    ctx->pc = 0x8ce51cu;
    SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x8ce520: 0x700a53f6  psrlh       $t2, $t2, 15
    ctx->pc = 0x8ce520u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
    // 0x8ce524: 0x706a5108  paddh       $t2, $v1, $t2
    ctx->pc = 0x8ce524u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
    // 0x8ce528: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x8ce528u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce52c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8ce52cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8ce530: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8ce530u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8ce534: 0x1ce0ffe3  bgtz        $a3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x8CE534u;
    {
        const bool branch_taken_0x8ce534 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE534u;
        // 0x8ce538: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce534) {
            ctx->pc = 0x8CE4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce4c4;
        }
    }
    ctx->pc = 0x8CE53Cu;
label_8ce53c:
    // 0x8ce53c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8ce53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8ce540: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8ce540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8ce544: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce544u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce548: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8ce548u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce54c: 0x1540ffdd  bnez        $t2, . + 4 + (-0x23 << 2)
    ctx->pc = 0x8CE54Cu;
    {
        const bool branch_taken_0x8ce54c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE54Cu;
        // 0x8ce550: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce54c) {
            ctx->pc = 0x8CE4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce4c4;
        }
    }
    ctx->pc = 0x8CE554u;
    // 0x8ce554: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE55Cu;
    // 0x8ce55c: 0x0  nop
    ctx->pc = 0x8ce55cu;
    // NOP
label_8ce560:
    // 0x8ce560: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce564: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce568: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce56c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8ce56cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce570: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce570u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce574: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce574u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce578: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce578u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce57c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x8ce57cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce580: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x8ce580u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8ce584: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce584u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_8ce588:
    // 0x8ce588: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce588u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce58c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce58cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce590: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce590u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce594: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce594u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce598: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce598u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce59c: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x8ce59cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x8ce5a0: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x8CE5A0u;
    {
        const bool branch_taken_0x8ce5a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5A0u;
        // 0x8ce5a4: 0x70087e88  pextlb      $t7, $zero, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce5a0) {
            ctx->pc = 0x8CE5FCu;
            goto label_8ce5fc;
        }
    }
    ctx->pc = 0x8CE5A8u;
label_8ce5a8:
    // 0x8ce5a8: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce5ac: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8ce5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8ce5b0: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce5b0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce5b4: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce5b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce5b8: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce5b8u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce5bc: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce5bcu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce5c0: 0x70085688  pextlb      $t2, $zero, $t0
    ctx->pc = 0x8ce5c0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce5c4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce5c4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce5c8: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x8ce5c8u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x8ce5cc: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x8ce5ccu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce5d0: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x8ce5d0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x8ce5d4: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce5d4u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce5d8: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x8ce5d8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce5dc: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x8ce5dcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x8ce5e0: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x8ce5e0u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce5e4: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x8ce5e4u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x8ce5e8: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x8ce5e8u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x8ce5ec: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce5ecu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce5f0: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8ce5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8ce5f4: 0x1ce0ffec  bgtz        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8CE5F4u;
    {
        const bool branch_taken_0x8ce5f4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE5F4u;
        // 0x8ce5f8: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce5f4) {
            ctx->pc = 0x8CE5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce5a8;
        }
    }
    ctx->pc = 0x8CE5FCu;
label_8ce5fc:
    // 0x8ce5fc: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x8ce5fcu;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x8ce600: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8ce600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8ce604: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce604u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce608: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8ce608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8ce60c: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x8ce60cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x8ce610: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x8CE610u;
    {
        const bool branch_taken_0x8ce610 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE610u;
        // 0x8ce614: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce610) {
            ctx->pc = 0x8CE5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce5a8;
        }
    }
    ctx->pc = 0x8CE618u;
    // 0x8ce618: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce61c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce61cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce620: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce624: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8ce624u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8ce628: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8ce628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8ce62c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8ce62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8ce630: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x8ce630u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x8ce634: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x8CE634u;
    {
        const bool branch_taken_0x8ce634 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE634u;
        // 0x8ce638: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce634) {
            ctx->pc = 0x8CE588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce588;
        }
    }
    ctx->pc = 0x8CE63Cu;
    // 0x8ce63c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE644u;
    // 0x8ce644: 0x0  nop
    ctx->pc = 0x8ce644u;
    // NOP
label_8ce648:
    // 0x8ce648: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce64c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce650: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce654: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x8ce654u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce658: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce658u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce65c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce65cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce660: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce660u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce664: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce664u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce668: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8ce668u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce66c: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x8ce66cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x8ce670: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce670u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8ce674:
    // 0x8ce674: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8ce674u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce678: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8ce678u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce67c: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce67cu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce680: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8ce680u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce684: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x8ce684u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x8ce688: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8ce688u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce68c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce68cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce690: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8ce690u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce694: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce694u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce698: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x8ce698u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x8ce69c: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x8ce69cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce6a0: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x8ce6a0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce6a4: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x8ce6a4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x8ce6a8: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x8ce6a8u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x8ce6ac: 0x71591108  paddh       $v0, $t2, $t9
    ctx->pc = 0x8ce6acu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x8ce6b0: 0x71f91908  paddh       $v1, $t7, $t9
    ctx->pc = 0x8ce6b0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x8ce6b4: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x8ce6b4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x8ce6b8: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x8ce6b8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x8ce6bc: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x8ce6bcu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce6c0: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x8ce6c0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x8ce6c4: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x8ce6c4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x8ce6c8: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x8ce6c8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x8ce6cc: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x8ce6ccu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce6d0: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x8ce6d0u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce6d4: 0x70605188  pcgth       $t2, $v1, $zero
    ctx->pc = 0x8ce6d4u;
    SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x8ce6d8: 0x700a53f6  psrlh       $t2, $t2, 15
    ctx->pc = 0x8ce6d8u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
    // 0x8ce6dc: 0x706a5108  paddh       $t2, $v1, $t2
    ctx->pc = 0x8ce6dcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
    // 0x8ce6e0: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x8ce6e0u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce6e4: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8ce6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8ce6e8: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8ce6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8ce6ec: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x8ce6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x8ce6f0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x8ce6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x8ce6f4: 0x1ce0ffdf  bgtz        $a3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x8CE6F4u;
    {
        const bool branch_taken_0x8ce6f4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE6F4u;
        // 0x8ce6f8: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce6f4) {
            ctx->pc = 0x8CE674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce674;
        }
    }
    ctx->pc = 0x8CE6FCu;
    // 0x8ce6fc: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8ce6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8ce700: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8ce700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8ce704: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce704u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce708: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x8ce708u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce70c: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x8CE70Cu;
    {
        const bool branch_taken_0x8ce70c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE70Cu;
        // 0x8ce710: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce70c) {
            ctx->pc = 0x8CE674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce674;
        }
    }
    ctx->pc = 0x8CE714u;
    // 0x8ce714: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE71Cu;
    // 0x8ce71c: 0x0  nop
    ctx->pc = 0x8ce71cu;
    // NOP
label_8ce720:
    // 0x8ce720: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce724: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce728: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce72c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x8ce72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce730: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce730u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce734: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce734u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce738: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce738u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce73c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8ce73cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce740: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x8ce740u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce744: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x8ce744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_8ce748:
    // 0x8ce748: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce74c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce74cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8ce750:
    // 0x8ce750: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce750u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce754: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce754u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce758: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce758u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce75c: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce75cu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce760: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce760u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce764: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce764u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce768: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce768u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce76c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x8ce76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x8ce770: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x8ce770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x8ce774: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce774u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce778: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x8ce778u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce77c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce77cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce780: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x8ce780u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce784: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x8ce784u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x8ce788: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce788u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce78c: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x8ce78cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce790: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x8ce790u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x8ce794: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x8ce794u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce798: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x8ce798u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x8ce79c: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x8ce79cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x8ce7a0: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce7a0u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce7a4: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8ce7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8ce7a8: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x8CE7A8u;
    {
        const bool branch_taken_0x8ce7a8 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE7A8u;
        // 0x8ce7ac: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce7a8) {
            ctx->pc = 0x8CE750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce750;
        }
    }
    ctx->pc = 0x8CE7B0u;
    // 0x8ce7b0: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8ce7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8ce7b4: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8ce7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8ce7b8: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce7bc: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8ce7bcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce7c0: 0x1540ffe3  bnez        $t2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x8CE7C0u;
    {
        const bool branch_taken_0x8ce7c0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE7C0u;
        // 0x8ce7c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce7c0) {
            ctx->pc = 0x8CE750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce750;
        }
    }
    ctx->pc = 0x8CE7C8u;
    // 0x8ce7c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce7c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce7cc: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce7d0: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce7d4: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8ce7d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8ce7d8: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8ce7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8ce7dc: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8ce7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8ce7e0: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x8CE7E0u;
    {
        const bool branch_taken_0x8ce7e0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE7E0u;
        // 0x8ce7e4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce7e0) {
            ctx->pc = 0x8CE748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce748;
        }
    }
    ctx->pc = 0x8CE7E8u;
    // 0x8ce7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE7F0u;
label_8ce7f0:
    // 0x8ce7f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce7f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce7f4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce7f8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce7fc: 0x8c980010  lw          $t8, 0x10($a0)
    ctx->pc = 0x8ce7fcu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce800: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce800u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce804: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce804u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce808: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce808u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce80c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce80cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce810: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x8ce810u;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x8ce814: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x8ce814u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce818: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x8ce818u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce81c: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x8ce81cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce820: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce820u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce824: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x8ce824u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce828: 0x71097ee8  qfsrv       $t7, $t0, $t1
    ctx->pc = 0x8ce828u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x8ce82c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce82cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce830: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x8ce830u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce834: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8ce834u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8ce838: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x8ce838u;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce83c: 0x71ea7ee8  qfsrv       $t7, $t7, $t2
    ctx->pc = 0x8ce83cu;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce840: 0x700f5688  pextlb      $t2, $zero, $t7
    ctx->pc = 0x8ce840u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x8ce844: 0x700f7ea8  pextub      $t7, $zero, $t7
    ctx->pc = 0x8ce844u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x8ce848: 0x710a4108  paddh       $t0, $t0, $t2
    ctx->pc = 0x8ce848u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x8ce84c: 0x10e00028  beqz        $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x8CE84Cu;
    {
        const bool branch_taken_0x8ce84c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE84Cu;
        // 0x8ce850: 0x712f4908  paddh       $t1, $t1, $t7 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce84c) {
            ctx->pc = 0x8CE8F0u;
            goto label_8ce8f0;
        }
    }
    ctx->pc = 0x8CE854u;
label_8ce854:
    // 0x8ce854: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x8ce854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x8ce858: 0xd83021  addu        $a2, $a2, $t8
    ctx->pc = 0x8ce858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x8ce85c: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x8ce85cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce860: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x8ce860u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce864: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce864u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce868: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x8ce868u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x8ce86c: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x8ce86cu;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x8ce870: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x8ce870u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce874: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce874u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce878: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x8ce878u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x8ce87c: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x8ce87cu;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce880: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x8ce880u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x8ce884: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x8ce884u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce888: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x8ce888u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x8ce88c: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x8ce88cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x8ce890: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x8ce890u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x8ce894: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x8ce894u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x8ce898: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x8ce898u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x8ce89c: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x8ce89cu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce8a0: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x8ce8a0u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x8ce8a4: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x8ce8a4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce8a8: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x8ce8a8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x8ce8ac: 0x700210b6  psrlh       $v0, $v0, 2
    ctx->pc = 0x8ce8acu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 2));
    // 0x8ce8b0: 0x700318b6  psrlh       $v1, $v1, 2
    ctx->pc = 0x8ce8b0u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 2));
    // 0x8ce8b4: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x8ce8b4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce8b8: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x8ce8b8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x8ce8bc: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x8ce8bcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x8ce8c0: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x8ce8c0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x8ce8c4: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce8c4u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce8c8: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce8c8u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce8cc: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x8ce8ccu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x8ce8d0: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x8ce8d0u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce8d4: 0x70795108  paddh       $t2, $v1, $t9
    ctx->pc = 0x8ce8d4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x8ce8d8: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x8ce8d8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce8dc: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x8ce8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x8ce8e0: 0x185040  sll         $t2, $t8, 1
    ctx->pc = 0x8ce8e0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x8ce8e4: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x8ce8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x8ce8e8: 0x1ce0ffda  bgtz        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x8CE8E8u;
    {
        const bool branch_taken_0x8ce8e8 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE8E8u;
        // 0x8ce8ec: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce8e8) {
            ctx->pc = 0x8CE854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce854;
        }
    }
    ctx->pc = 0x8CE8F0u;
label_8ce8f0:
    // 0x8ce8f0: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x8ce8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x8ce8f4: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x8ce8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x8ce8f8: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce8fc: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x8ce8fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x8ce900: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x8CE900u;
    {
        const bool branch_taken_0x8ce900 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE900u;
        // 0x8ce904: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce900) {
            ctx->pc = 0x8CE854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce854;
        }
    }
    ctx->pc = 0x8CE908u;
    // 0x8ce908: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE910u;
label_8ce910:
    // 0x8ce910: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce914: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8ce918: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8ce918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8ce91c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x8ce91cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8ce920: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x8ce920u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8ce924: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x8ce924u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x8ce928: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x8ce928u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x8ce92c: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x8ce92cu;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x8ce930: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x8ce930u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce934: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x8ce934u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8ce938:
    // 0x8ce938: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x8ce938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce93c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce93cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce940: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce940u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce944: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce944u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce948: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce948u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce94c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce94cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce950: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce950u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce954: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce958: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x8ce958u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x8ce95c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce95cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce960: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x8ce960u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce964: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce964u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce968: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x8CE968u;
    {
        const bool branch_taken_0x8ce968 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE968u;
        // 0x8ce96c: 0x71287908  paddh       $t7, $t1, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce968) {
            ctx->pc = 0x8CE9DCu;
            goto label_8ce9dc;
        }
    }
    ctx->pc = 0x8CE970u;
label_8ce970:
    // 0x8ce970: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x8ce970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x8ce974: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x8ce974u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8ce978: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x8ce978u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8ce97c: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x8ce97cu;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce980: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x8ce980u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce984: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x8ce984u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce988: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x8ce988u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8ce98c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x8ce98cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x8ce990: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x8ce990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x8ce994: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x8ce994u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x8ce998: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x8ce998u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x8ce99c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x8ce99cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x8ce9a0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x8ce9a0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x8ce9a4: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x8ce9a4u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x8ce9a8: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x8ce9a8u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce9ac: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x8ce9acu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x8ce9b0: 0x700a50b6  psrlh       $t2, $t2, 2
    ctx->pc = 0x8ce9b0u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 2));
    // 0x8ce9b4: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x8ce9b4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x8ce9b8: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x8ce9b8u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x8ce9bc: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x8ce9bcu;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x8ce9c0: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x8ce9c0u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x8ce9c4: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x8ce9c4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x8ce9c8: 0xc4040  sll         $t0, $t4, 1
    ctx->pc = 0x8ce9c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x8ce9cc: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x8ce9ccu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x8ce9d0: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x8ce9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x8ce9d4: 0x1ce0ffe6  bgtz        $a3, . + 4 + (-0x1A << 2)
    ctx->pc = 0x8CE9D4u;
    {
        const bool branch_taken_0x8ce9d4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x8CE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE9D4u;
        // 0x8ce9d8: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce9d4) {
            ctx->pc = 0x8CE970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce970;
        }
    }
    ctx->pc = 0x8CE9DCu;
label_8ce9dc:
    // 0x8ce9dc: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x8ce9dcu;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x8ce9e0: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x8ce9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x8ce9e4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x8ce9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8ce9e8: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x8ce9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x8ce9ec: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x8ce9ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x8ce9f0: 0x1540ffdf  bnez        $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x8CE9F0u;
    {
        const bool branch_taken_0x8ce9f0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE9F0u;
        // 0x8ce9f4: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce9f0) {
            ctx->pc = 0x8CE970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce970;
        }
    }
    ctx->pc = 0x8CE9F8u;
    // 0x8ce9f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x8ce9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8ce9fc: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x8ce9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8cea00: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x8cea00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8cea04: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x8cea04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x8cea08: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x8cea08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x8cea0c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8cea0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8cea10: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x8cea10u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x8cea14: 0x1540ffc8  bnez        $t2, . + 4 + (-0x38 << 2)
    ctx->pc = 0x8CEA14u;
    {
        const bool branch_taken_0x8cea14 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CEA14u;
        // 0x8cea18: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cea14) {
            ctx->pc = 0x8CE938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce938;
        }
    }
    ctx->pc = 0x8CEA1Cu;
    // 0x8cea1c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CEA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CEA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CEA24u;
    // 0x8cea24: 0x0  nop
    ctx->pc = 0x8cea24u;
    // NOP
    ctx->pc = 0x8cea28u;
}
