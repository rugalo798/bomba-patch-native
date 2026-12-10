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

// Function: sub_00137A20
// Address: 0x137a20 - 0x138d00
void sub_00137A20_0x137a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137A20_0x137a20");
#endif

    switch (ctx->pc) {
        case 0x137a70u: goto label_137a70;
        case 0x137a7cu: goto label_137a7c;
        case 0x137becu: goto label_137bec;
        case 0x137c2cu: goto label_137c2c;
        case 0x137c64u: goto label_137c64;
        case 0x137c70u: goto label_137c70;
        case 0x137c80u: goto label_137c80;
        case 0x137ce0u: goto label_137ce0;
        case 0x137d18u: goto label_137d18;
        case 0x137d3cu: goto label_137d3c;
        case 0x137d70u: goto label_137d70;
        case 0x137d84u: goto label_137d84;
        case 0x137d94u: goto label_137d94;
        case 0x137da4u: goto label_137da4;
        case 0x137dfcu: goto label_137dfc;
        case 0x137e14u: goto label_137e14;
        case 0x137e44u: goto label_137e44;
        case 0x137e6cu: goto label_137e6c;
        case 0x137e8cu: goto label_137e8c;
        case 0x137eb0u: goto label_137eb0;
        case 0x137eccu: goto label_137ecc;
        case 0x137ed4u: goto label_137ed4;
        case 0x137ef8u: goto label_137ef8;
        case 0x137f1cu: goto label_137f1c;
        case 0x137f40u: goto label_137f40;
        case 0x137f84u: goto label_137f84;
        case 0x137fc8u: goto label_137fc8;
        case 0x137fecu: goto label_137fec;
        case 0x138024u: goto label_138024;
        case 0x1380b8u: goto label_1380b8;
        case 0x1380c8u: goto label_1380c8;
        case 0x1380f8u: goto label_1380f8;
        case 0x138108u: goto label_138108;
        case 0x138134u: goto label_138134;
        case 0x138148u: goto label_138148;
        case 0x138164u: goto label_138164;
        case 0x138194u: goto label_138194;
        case 0x1381a4u: goto label_1381a4;
        case 0x1381b0u: goto label_1381b0;
        case 0x1381bcu: goto label_1381bc;
        case 0x1381f4u: goto label_1381f4;
        case 0x138208u: goto label_138208;
        case 0x138224u: goto label_138224;
        case 0x138248u: goto label_138248;
        case 0x1382c8u: goto label_1382c8;
        case 0x1382e4u: goto label_1382e4;
        case 0x138308u: goto label_138308;
        case 0x138384u: goto label_138384;
        case 0x138410u: goto label_138410;
        case 0x138420u: goto label_138420;
        case 0x138444u: goto label_138444;
        case 0x138478u: goto label_138478;
        case 0x1384c4u: goto label_1384c4;
        case 0x1384d8u: goto label_1384d8;
        case 0x1384e8u: goto label_1384e8;
        case 0x138504u: goto label_138504;
        case 0x138514u: goto label_138514;
        case 0x138524u: goto label_138524;
        case 0x138554u: goto label_138554;
        case 0x138564u: goto label_138564;
        case 0x13856cu: goto label_13856c;
        case 0x1385acu: goto label_1385ac;
        case 0x1385b4u: goto label_1385b4;
        case 0x138614u: goto label_138614;
        case 0x138624u: goto label_138624;
        case 0x138678u: goto label_138678;
        case 0x138688u: goto label_138688;
        case 0x1386b4u: goto label_1386b4;
        case 0x1386c8u: goto label_1386c8;
        case 0x1386f8u: goto label_1386f8;
        case 0x138700u: goto label_138700;
        case 0x138708u: goto label_138708;
        case 0x138710u: goto label_138710;
        case 0x138740u: goto label_138740;
        case 0x138754u: goto label_138754;
        case 0x138780u: goto label_138780;
        case 0x1387a8u: goto label_1387a8;
        case 0x1387bcu: goto label_1387bc;
        case 0x1387d8u: goto label_1387d8;
        case 0x1387fcu: goto label_1387fc;
        case 0x13887cu: goto label_13887c;
        case 0x138898u: goto label_138898;
        case 0x1388bcu: goto label_1388bc;
        case 0x13893cu: goto label_13893c;
        case 0x138944u: goto label_138944;
        case 0x13896cu: goto label_13896c;
        case 0x138980u: goto label_138980;
        case 0x13899cu: goto label_13899c;
        case 0x1389c0u: goto label_1389c0;
        case 0x138a40u: goto label_138a40;
        case 0x138a5cu: goto label_138a5c;
        case 0x138a80u: goto label_138a80;
        case 0x138b00u: goto label_138b00;
        case 0x138b08u: goto label_138b08;
        case 0x138b30u: goto label_138b30;
        case 0x138b44u: goto label_138b44;
        case 0x138b60u: goto label_138b60;
        case 0x138b84u: goto label_138b84;
        case 0x138c04u: goto label_138c04;
        case 0x138c20u: goto label_138c20;
        case 0x138c44u: goto label_138c44;
        case 0x138cc4u: goto label_138cc4;
        case 0x138cccu: goto label_138ccc;
        default: break;
    }

    ctx->pc = 0x137a20u;

    // 0x137a20: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x137a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x137a24: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x137a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x137a28: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x137a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x137a2c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x137a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x137a30: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x137a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x137a34: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x137a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x137a38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x137a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x137a3c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x137a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x137a40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x137a40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x137a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x137a48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x137a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x137a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x137a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x137a50: 0x8cb50008  lw          $s5, 0x8($a1)
    ctx->pc = 0x137a50u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x137a54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x137a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a58: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x137a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x137a5c: 0x8cb60000  lw          $s6, 0x0($a1)
    ctx->pc = 0x137a5cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x137a60: 0x8cb20004  lw          $s2, 0x4($a1)
    ctx->pc = 0x137a60u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x137a64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a68: 0xc050848  jal         func_142120
    ctx->pc = 0x137A68u;
    SET_GPR_U32(ctx, 31, 0x137A70u);
    ctx->pc = 0x137A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137A68u;
    // 0x137a6c: 0x7fa201d0  sq          $v0, 0x1D0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x137A68u, 0x137A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137A70u;
label_137a70:
    // 0x137a70: 0x7ba401d0  lq          $a0, 0x1D0($sp)
    ctx->pc = 0x137a70u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x137a74: 0xc050848  jal         func_142120
    ctx->pc = 0x137A74u;
    SET_GPR_U32(ctx, 31, 0x137A7Cu);
    ctx->pc = 0x137A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137A74u;
    // 0x137a78: 0x7fa201c0  sq          $v0, 0x1C0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x137A74u, 0x137A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137A7Cu;
label_137a7c:
    // 0x137a7c: 0x7fa201b0  sq          $v0, 0x1B0($sp)
    ctx->pc = 0x137a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 2));
    // 0x137a80: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x137A80u;
    {
        const bool branch_taken_0x137a80 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x137A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A80u;
        // 0x137a84: 0x152843  sra         $a1, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137a80) {
            ctx->pc = 0x137A90u;
            goto label_137a90;
        }
    }
    ctx->pc = 0x137A88u;
    // 0x137a88: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x137a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x137a8c: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x137a8cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_137a90:
    // 0x137a90: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x137a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x137a94: 0x24a30800  addiu       $v1, $a1, 0x800
    ctx->pc = 0x137a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x137a98: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x137a98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x137a9c: 0x3b900  sll         $s7, $v1, 4
    ctx->pc = 0x137a9cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x137aa0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x137aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x137aa4: 0xafa30280  sw          $v1, 0x280($sp)
    ctx->pc = 0x137aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 3));
    // 0x137aa8: 0x7ba301d0  lq          $v1, 0x1D0($sp)
    ctx->pc = 0x137aa8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x137aac: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137AACu;
    {
        const bool branch_taken_0x137aac = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x137AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137AACu;
        // 0x137ab0: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137aac) {
            ctx->pc = 0x137ABCu;
            goto label_137abc;
        }
    }
    ctx->pc = 0x137AB4u;
    // 0x137ab4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x137ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x137ab8: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x137ab8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_137abc:
    // 0x137abc: 0x24a30800  addiu       $v1, $a1, 0x800
    ctx->pc = 0x137abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x137ac0: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x137ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x137ac4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x137ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x137ac8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x137ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x137acc: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x137accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
    // 0x137ad0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x137ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x137ad4: 0xafa30200  sw          $v1, 0x200($sp)
    ctx->pc = 0x137ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 3));
    // 0x137ad8: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x137ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x137adc: 0xafa30210  sw          $v1, 0x210($sp)
    ctx->pc = 0x137adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 3));
    // 0x137ae0: 0x7ba301d0  lq          $v1, 0x1D0($sp)
    ctx->pc = 0x137ae0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x137ae4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x137ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x137ae8: 0xafa301f0  sw          $v1, 0x1F0($sp)
    ctx->pc = 0x137ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 3));
    // 0x137aec: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x137aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x137af0: 0x7fa30190  sq          $v1, 0x190($sp)
    ctx->pc = 0x137af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 3));
    // 0x137af4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x137af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x137af8: 0x7fa30180  sq          $v1, 0x180($sp)
    ctx->pc = 0x137af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 3));
    // 0x137afc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x137afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x137b00: 0x7fa30170  sq          $v1, 0x170($sp)
    ctx->pc = 0x137b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 3));
    // 0x137b04: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x137b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x137b08: 0x7fa30160  sq          $v1, 0x160($sp)
    ctx->pc = 0x137b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 3));
    // 0x137b0c: 0x7ba30170  lq          $v1, 0x170($sp)
    ctx->pc = 0x137b0cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x137b10: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137B10u;
    {
        const bool branch_taken_0x137b10 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x137B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B10u;
        // 0x137b14: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137b10) {
            ctx->pc = 0x137B20u;
            goto label_137b20;
        }
    }
    ctx->pc = 0x137B18u;
    // 0x137b18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x137b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x137b1c: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x137b1cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_137b20:
    // 0x137b20: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x137b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x137b24: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x137b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x137b28: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x137b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x137b2c: 0x3c064180  lui         $a2, 0x4180
    ctx->pc = 0x137b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16768 << 16));
    // 0x137b30: 0x3f100  sll         $fp, $v1, 4
    ctx->pc = 0x137b30u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x137b34: 0x7ba30160  lq          $v1, 0x160($sp)
    ctx->pc = 0x137b34u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x137b38: 0xc481cc58  lwc1        $f1, -0x33A8($a0)
    ctx->pc = 0x137b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294954072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137b3c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x137b3cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137b40: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x137b40u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
    // 0x137b44: 0x7ba30170  lq          $v1, 0x170($sp)
    ctx->pc = 0x137b44u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x137b48: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x137b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x137b4c: 0x0  nop
    ctx->pc = 0x137b4cu;
    // NOP
    // 0x137b50: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x137b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x137b54: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x137b54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x137b58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x137b58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x137b5c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x137b5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x137b60: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x137b60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x137b64: 0x0  nop
    ctx->pc = 0x137b64u;
    // NOP
    // 0x137b68: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x137b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x137b6c: 0xafa30270  sw          $v1, 0x270($sp)
    ctx->pc = 0x137b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 3));
    // 0x137b70: 0x7ba30160  lq          $v1, 0x160($sp)
    ctx->pc = 0x137b70u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x137b74: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137B74u;
    {
        const bool branch_taken_0x137b74 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x137b74) {
            ctx->pc = 0x137B84u;
            goto label_137b84;
        }
    }
    ctx->pc = 0x137B7Cu;
    // 0x137b7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x137b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x137b80: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x137b80u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_137b84:
    // 0x137b84: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x137b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x137b88: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x137b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x137b8c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x137b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x137b90: 0x3c064180  lui         $a2, 0x4180
    ctx->pc = 0x137b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16768 << 16));
    // 0x137b94: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x137b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x137b98: 0x8f859ad4  lw          $a1, -0x652C($gp)
    ctx->pc = 0x137b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x137b9c: 0xafa30260  sw          $v1, 0x260($sp)
    ctx->pc = 0x137b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 3));
    // 0x137ba0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x137ba0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137ba4: 0x7ba30160  lq          $v1, 0x160($sp)
    ctx->pc = 0x137ba4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x137ba8: 0xc481cc5c  lwc1        $f1, -0x33A4($a0)
    ctx->pc = 0x137ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294954076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137bac: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x137bacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x137bb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x137bb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137bb4: 0x24c6cc00  addiu       $a2, $a2, -0x3400
    ctx->pc = 0x137bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953984));
    // 0x137bb8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x137bb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x137bbc: 0x0  nop
    ctx->pc = 0x137bbcu;
    // NOP
    // 0x137bc0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x137bc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x137bc4: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x137bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x137bc8: 0xaf839ad4  sw          $v1, -0x652C($gp)
    ctx->pc = 0x137bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941396), GPR_U32(ctx, 3));
    // 0x137bcc: 0x8fa30260  lw          $v1, 0x260($sp)
    ctx->pc = 0x137bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x137bd0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x137bd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x137bd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x137bd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x137bd8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x137bd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x137bdc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x137bdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x137be0: 0x0  nop
    ctx->pc = 0x137be0u;
    // NOP
    // 0x137be4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137be8: 0x7fa30150  sq          $v1, 0x150($sp)
    ctx->pc = 0x137be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 3));
label_137bec:
    // 0x137bec: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x137becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x137bf0: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x137bf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x137bf4: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x137BF4u;
    {
        const bool branch_taken_0x137bf4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x137bf4) {
            ctx->pc = 0x137C20u;
            goto label_137c20;
        }
    }
    ctx->pc = 0x137BFCu;
    // 0x137bfc: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x137bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x137c00: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x137c00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x137c04: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x137C04u;
    {
        const bool branch_taken_0x137c04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137c04) {
            ctx->pc = 0x137C20u;
            goto label_137c20;
        }
    }
    ctx->pc = 0x137C0Cu;
    // 0x137c0c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x137c0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x137c10: 0x2a61fffd  slti        $at, $s3, -0x3
    ctx->pc = 0x137c10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x137c14: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x137C14u;
    {
        const bool branch_taken_0x137c14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x137C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C14u;
        // 0x137c18: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137c14) {
            ctx->pc = 0x137BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137bec;
        }
    }
    ctx->pc = 0x137C1Cu;
    // 0x137c1c: 0x0  nop
    ctx->pc = 0x137c1cu;
    // NOP
label_137c20:
    // 0x137c20: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x137c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x137c24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x137c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c28: 0x24a5cc00  addiu       $a1, $a1, -0x3400
    ctx->pc = 0x137c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953984));
label_137c2c:
    // 0x137c2c: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x137c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x137c30: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x137c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x137c34: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x137c34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x137c38: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x137C38u;
    {
        const bool branch_taken_0x137c38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137c38) {
            ctx->pc = 0x137C50u;
            goto label_137c50;
        }
    }
    ctx->pc = 0x137C40u;
    // 0x137c40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x137c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x137c44: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x137c44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x137c48: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x137C48u;
    {
        const bool branch_taken_0x137c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x137C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C48u;
        // 0x137c4c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137c48) {
            ctx->pc = 0x137C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137c2c;
        }
    }
    ctx->pc = 0x137C50u;
label_137c50:
    // 0x137c50: 0x1233041e  beq         $s1, $s3, . + 4 + (0x41E << 2)
    ctx->pc = 0x137C50u;
    {
        const bool branch_taken_0x137c50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x137C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C50u;
        // 0x137c54: 0xafb1025c  sw          $s1, 0x25C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137c50) {
            ctx->pc = 0x138CCCu;
            goto label_138ccc;
        }
    }
    ctx->pc = 0x137C58u;
    // 0x137c58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c5c: 0xc040d4e  jal         func_103538
    ctx->pc = 0x137C5Cu;
    SET_GPR_U32(ctx, 31, 0x137C64u);
    ctx->pc = 0x137C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C5Cu;
    // 0x137c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x137C5Cu, 0x137C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C64u;
label_137c64:
    // 0x137c64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137c68: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x137C68u;
    SET_GPR_U32(ctx, 31, 0x137C70u);
    ctx->pc = 0x137C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C68u;
    // 0x137c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x137C68u, 0x137C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C70u;
label_137c70:
    // 0x137c70: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x137c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x137c74: 0x78458980  lq          $a1, -0x7680($v0)
    ctx->pc = 0x137c74u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358980u));
    // 0x137c78: 0xc040dde  jal         func_103778
    ctx->pc = 0x137C78u;
    SET_GPR_U32(ctx, 31, 0x137C80u);
    ctx->pc = 0x137C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C78u;
    // 0x137c7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x137C78u, 0x137C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C80u;
label_137c80:
    // 0x137c80: 0x2331023  subu        $v0, $s1, $s3
    ctx->pc = 0x137c80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x137c84: 0x18400091  blez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x137C84u;
    {
        const bool branch_taken_0x137c84 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x137c84) {
            ctx->pc = 0x137ECCu;
            goto label_137ecc;
        }
    }
    ctx->pc = 0x137C8Cu;
    // 0x137c8c: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x137C8Cu;
    {
        const bool branch_taken_0x137c8c = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x137C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C8Cu;
        // 0x137c90: 0x1612c3  sra         $v0, $s6, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137c8c) {
            ctx->pc = 0x137C9Cu;
            goto label_137c9c;
        }
    }
    ctx->pc = 0x137C94u;
    // 0x137c94: 0x26c207ff  addiu       $v0, $s6, 0x7FF
    ctx->pc = 0x137c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 2047));
    // 0x137c98: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x137c98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_137c9c:
    // 0x137c9c: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x137c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137ca0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x137ca0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x137ca4: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x137CA4u;
    {
        const bool branch_taken_0x137ca4 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x137CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137CA4u;
        // 0x137ca8: 0x151183  sra         $v0, $s5, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ca4) {
            ctx->pc = 0x137CB4u;
            goto label_137cb4;
        }
    }
    ctx->pc = 0x137CACu;
    // 0x137cac: 0x26a2003f  addiu       $v0, $s5, 0x3F
    ctx->pc = 0x137cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 63));
    // 0x137cb0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x137cb0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_137cb4:
    // 0x137cb4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x137cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137cb8: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x137cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x137cbc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137cbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137cc0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x137cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x137cc4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x137cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x137cc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x137cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x137ccc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x137cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x137cd0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137cd4: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x137cd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x137cd8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137CD8u;
    SET_GPR_U32(ctx, 31, 0x137CE0u);
    ctx->pc = 0x137CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137CD8u;
    // 0x137cdc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137CD8u, 0x137CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137CE0u;
label_137ce0:
    // 0x137ce0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x137CE0u;
    {
        const bool branch_taken_0x137ce0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x137CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137CE0u;
        // 0x137ce4: 0x1212c3  sra         $v0, $s2, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ce0) {
            ctx->pc = 0x137CF0u;
            goto label_137cf0;
        }
    }
    ctx->pc = 0x137CE8u;
    // 0x137ce8: 0x264207ff  addiu       $v0, $s2, 0x7FF
    ctx->pc = 0x137ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2047));
    // 0x137cec: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x137cecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_137cf0:
    // 0x137cf0: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x137cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137cf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137cfc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x137cfcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x137d00: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x137d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137d04: 0x3c023a00  lui         $v0, 0x3A00
    ctx->pc = 0x137d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14848 << 16));
    // 0x137d08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x137d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x137d0c: 0xa23025  or          $a2, $a1, $v0
    ctx->pc = 0x137d0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x137d10: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137D10u;
    SET_GPR_U32(ctx, 31, 0x137D18u);
    ctx->pc = 0x137D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D10u;
    // 0x137d14: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137D10u, 0x137D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D18u;
label_137d18:
    // 0x137d18: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x137d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x137d1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d20: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x137d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x137d24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x137d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d28: 0x8fa20280  lw          $v0, 0x280($sp)
    ctx->pc = 0x137d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x137d2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x137d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d30: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x137d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x137d34: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137D34u;
    SET_GPR_U32(ctx, 31, 0x137D3Cu);
    ctx->pc = 0x137D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D34u;
    // 0x137d38: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137D34u, 0x137D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D3Cu;
label_137d3c:
    // 0x137d3c: 0x7ba201d0  lq          $v0, 0x1D0($sp)
    ctx->pc = 0x137d3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x137d40: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x137d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x137d44: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x137d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137d48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d4c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137d4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137d50: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x137d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x137d54: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x137d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x137d58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x137d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x137d5c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137d60: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137d60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137d64: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x137d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137d68: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137D68u;
    SET_GPR_U32(ctx, 31, 0x137D70u);
    ctx->pc = 0x137D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D68u;
    // 0x137d6c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137D68u, 0x137D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D70u;
label_137d70:
    // 0x137d70: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x137d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x137d74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d78: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x137d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x137d7c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137D7Cu;
    SET_GPR_U32(ctx, 31, 0x137D84u);
    ctx->pc = 0x137D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D7Cu;
    // 0x137d80: 0x34460002  ori         $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137D7Cu, 0x137D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D84u;
label_137d84:
    // 0x137d84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d8c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137D8Cu;
    SET_GPR_U32(ctx, 31, 0x137D94u);
    ctx->pc = 0x137D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D8Cu;
    // 0x137d90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137D8Cu, 0x137D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D94u;
label_137d94:
    // 0x137d94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137d98: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x137d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x137d9c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137D9Cu;
    SET_GPR_U32(ctx, 31, 0x137DA4u);
    ctx->pc = 0x137DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137D9Cu;
    // 0x137da0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137D9Cu, 0x137DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137DA4u;
label_137da4:
    // 0x137da4: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x137da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x137da8: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x137DA8u;
    {
        const bool branch_taken_0x137da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137da8) {
            ctx->pc = 0x137ECCu;
            goto label_137ecc;
        }
    }
    ctx->pc = 0x137DB0u;
    // 0x137db0: 0x101438  dsll        $v0, $s0, 16
    ctx->pc = 0x137db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << 16);
    // 0x137db4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x137db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x137db8: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x137db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x137dbc: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x137dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x137dc0: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x137dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x137dc4: 0x2484cc00  addiu       $a0, $a0, -0x3400
    ctx->pc = 0x137dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953984));
    // 0x137dc8: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x137dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x137dcc: 0xafa20230  sw          $v0, 0x230($sp)
    ctx->pc = 0x137dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 2));
    // 0x137dd0: 0x7ba201a0  lq          $v0, 0x1A0($sp)
    ctx->pc = 0x137dd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x137dd4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x137dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137dd8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x137dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x137ddc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137ddcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137de0: 0xafa20220  sw          $v0, 0x220($sp)
    ctx->pc = 0x137de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
    // 0x137de4: 0x31438  dsll        $v0, $v1, 16
    ctx->pc = 0x137de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 16);
    // 0x137de8: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x137de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x137dec: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x137decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x137df0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137df0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137df4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x137df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x137df8: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x137df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
label_137dfc:
    // 0x137dfc: 0x8fa2025c  lw          $v0, 0x25C($sp)
    ctx->pc = 0x137dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    // 0x137e00: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x137E00u;
    {
        const bool branch_taken_0x137e00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x137E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E00u;
        // 0x137e04: 0x8fa30230  lw          $v1, 0x230($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137e00) {
            ctx->pc = 0x137E14u;
            goto label_137e14;
        }
    }
    ctx->pc = 0x137E08u;
    // 0x137e08: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x137e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137e0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x137E0Cu;
    {
        const bool branch_taken_0x137e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E0Cu;
        // 0x137e10: 0x7fa20110  sq          $v0, 0x110($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137e0c) {
            ctx->pc = 0x137E20u;
            goto label_137e20;
        }
    }
    ctx->pc = 0x137E14u;
label_137e14:
    // 0x137e14: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x137e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x137e18: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x137e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x137e1c: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x137e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
label_137e20:
    // 0x137e20: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x137E20u;
    {
        const bool branch_taken_0x137e20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x137e20) {
            ctx->pc = 0x137E2Cu;
            goto label_137e2c;
        }
    }
    ctx->pc = 0x137E28u;
    // 0x137e28: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x137e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_137e2c:
    // 0x137e2c: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x137e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137e30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137e34: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137e34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137e38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x137e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137e3c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137E3Cu;
    SET_GPR_U32(ctx, 31, 0x137E44u);
    ctx->pc = 0x137E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137E3Cu;
    // 0x137e40: 0x23638  dsll        $a2, $v0, 24 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << 24);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137E3Cu, 0x137E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E44u;
label_137e44:
    // 0x137e44: 0x8fb20280  lw          $s2, 0x280($sp)
    ctx->pc = 0x137e44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x137e48: 0x26e3fbff  addiu       $v1, $s7, -0x401
    ctx->pc = 0x137e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294966271));
    // 0x137e4c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x137e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137e50: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x137e50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x137e54: 0x1020022e  beqz        $at, . + 4 + (0x22E << 2)
    ctx->pc = 0x137E54u;
    {
        const bool branch_taken_0x137e54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137e54) {
            ctx->pc = 0x138710u;
            goto label_138710;
        }
    }
    ctx->pc = 0x137E5Cu;
    // 0x137e5c: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x137e5cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x137e60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137e64: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137e64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137e68: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x137e68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
label_137e6c:
    // 0x137e6c: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x137e6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x137e70: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x137e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x137e74: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137e74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137e78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137e7c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x137e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x137e80: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x137e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x137e84: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137E84u;
    SET_GPR_U32(ctx, 31, 0x137E8Cu);
    ctx->pc = 0x137E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137E84u;
    // 0x137e88: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137E84u, 0x137E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E8Cu;
label_137e8c:
    // 0x137e8c: 0x26420400  addiu       $v0, $s2, 0x400
    ctx->pc = 0x137e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x137e90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137e94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x137e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137e98: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x137e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x137e9c: 0x7ba20130  lq          $v0, 0x130($sp)
    ctx->pc = 0x137e9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x137ea0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137ea0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137ea4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x137ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x137ea8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137EA8u;
    SET_GPR_U32(ctx, 31, 0x137EB0u);
    ctx->pc = 0x137EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137EA8u;
    // 0x137eac: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137EA8u, 0x137EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137EB0u;
label_137eb0:
    // 0x137eb0: 0x26520400  addiu       $s2, $s2, 0x400
    ctx->pc = 0x137eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x137eb4: 0x26e2fbff  addiu       $v0, $s7, -0x401
    ctx->pc = 0x137eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294966271));
    // 0x137eb8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x137eb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x137ebc: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x137EBCu;
    {
        const bool branch_taken_0x137ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137ebc) {
            ctx->pc = 0x137E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137e6c;
        }
    }
    ctx->pc = 0x137EC4u;
    // 0x137ec4: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x137EC4u;
    {
        const bool branch_taken_0x137ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EC4u;
        // 0x137ec8: 0x7ba20110  lq          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ec4) {
            ctx->pc = 0x138714u;
            goto label_138714;
        }
    }
    ctx->pc = 0x137ECCu;
label_137ecc:
    // 0x137ecc: 0xc04ee68  jal         func_13B9A0
    ctx->pc = 0x137ECCu;
    SET_GPR_U32(ctx, 31, 0x137ED4u);
    ctx->pc = 0x13B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9A0u, 0x137ECCu, 0x137ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137ED4u;
label_137ed4:
    // 0x137ed4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x137ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137ed8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x137ed8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x137edc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x137edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x137ee0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x137EE0u;
    {
        const bool branch_taken_0x137ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x137ee0) {
            ctx->pc = 0x137F1Cu;
            goto label_137f1c;
        }
    }
    ctx->pc = 0x137EE8u;
    // 0x137ee8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137eec: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x137eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x137ef0: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x137EF0u;
    SET_GPR_U32(ctx, 31, 0x137EF8u);
    ctx->pc = 0x137EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137EF0u;
    // 0x137ef4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x137EF0u, 0x137EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137EF8u;
label_137ef8:
    // 0x137ef8: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x137ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x137efc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x137efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x137f00: 0x24428a50  addiu       $v0, $v0, -0x75B0
    ctx->pc = 0x137f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
    // 0x137f04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137f08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x137f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x137f0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137f10: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x137f10u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137f14: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x137F14u;
    SET_GPR_U32(ctx, 31, 0x137F1Cu);
    ctx->pc = 0x137F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F14u;
    // 0x137f18: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x137F14u, 0x137F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F1Cu;
label_137f1c:
    // 0x137f1c: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x137f1cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x137f20: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137F20u;
    {
        const bool branch_taken_0x137f20 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x137F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F20u;
        // 0x137f24: 0x21983  sra         $v1, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f20) {
            ctx->pc = 0x137F30u;
            goto label_137f30;
        }
    }
    ctx->pc = 0x137F28u;
    // 0x137f28: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x137f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x137f2c: 0x21983  sra         $v1, $v0, 6
    ctx->pc = 0x137f2cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
label_137f30:
    // 0x137f30: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x137f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137f34: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137f34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137f38: 0xc04ee68  jal         func_13B9A0
    ctx->pc = 0x137F38u;
    SET_GPR_U32(ctx, 31, 0x137F40u);
    ctx->pc = 0x137F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F38u;
    // 0x137f3c: 0x7fa20100  sq          $v0, 0x100($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9A0u, 0x137F38u, 0x137F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F40u;
label_137f40:
    // 0x137f40: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x137f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137f44: 0x7ba20190  lq          $v0, 0x190($sp)
    ctx->pc = 0x137f44u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x137f48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x137f48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x137f4c: 0x42e38  dsll        $a1, $a0, 24
    ctx->pc = 0x137f4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << 24);
    // 0x137f50: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137F50u;
    {
        const bool branch_taken_0x137f50 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x137F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F50u;
        // 0x137f54: 0x21ac3  sra         $v1, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f50) {
            ctx->pc = 0x137F60u;
            goto label_137f60;
        }
    }
    ctx->pc = 0x137F58u;
    // 0x137f58: 0x244207ff  addiu       $v0, $v0, 0x7FF
    ctx->pc = 0x137f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x137f5c: 0x21ac3  sra         $v1, $v0, 11
    ctx->pc = 0x137f5cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 11));
label_137f60:
    // 0x137f60: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x137f60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x137f64: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x137f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137f68: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137f68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137f6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137f70: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x137f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x137f74: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x137f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x137f78: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x137f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x137f7c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137F7Cu;
    SET_GPR_U32(ctx, 31, 0x137F84u);
    ctx->pc = 0x137F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F7Cu;
    // 0x137f80: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137F7Cu, 0x137F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F84u;
label_137f84:
    // 0x137f84: 0x7ba20180  lq          $v0, 0x180($sp)
    ctx->pc = 0x137f84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x137f88: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137F88u;
    {
        const bool branch_taken_0x137f88 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x137F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F88u;
        // 0x137f8c: 0x21ac3  sra         $v1, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f88) {
            ctx->pc = 0x137F98u;
            goto label_137f98;
        }
    }
    ctx->pc = 0x137F90u;
    // 0x137f90: 0x244207ff  addiu       $v0, $v0, 0x7FF
    ctx->pc = 0x137f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x137f94: 0x21ac3  sra         $v1, $v0, 11
    ctx->pc = 0x137f94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 11));
label_137f98:
    // 0x137f98: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x137f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137fa0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x137fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137fa4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x137fa4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x137fa8: 0x3c023a00  lui         $v0, 0x3A00
    ctx->pc = 0x137fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14848 << 16));
    // 0x137fac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fb0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x137fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x137fb4: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x137fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x137fb8: 0xffa201e0  sd          $v0, 0x1E0($sp)
    ctx->pc = 0x137fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 2));
    // 0x137fbc: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x137fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x137fc0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137FC0u;
    SET_GPR_U32(ctx, 31, 0x137FC8u);
    ctx->pc = 0x137FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137FC0u;
    // 0x137fc4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137FC0u, 0x137FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137FC8u;
label_137fc8:
    // 0x137fc8: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x137fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x137fcc: 0x1e183c  dsll32      $v1, $fp, 0
    ctx->pc = 0x137fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 0));
    // 0x137fd0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137fd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137fd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fd8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x137fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x137fdc: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x137fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137fe0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137fe4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137FE4u;
    SET_GPR_U32(ctx, 31, 0x137FECu);
    ctx->pc = 0x137FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137FE4u;
    // 0x137fe8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137FE4u, 0x137FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137FECu;
label_137fec:
    // 0x137fec: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x137fecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x137ff0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ff4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x137ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x137ff8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x137ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x137ffc: 0x7ba20160  lq          $v0, 0x160($sp)
    ctx->pc = 0x137ffcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x138000: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138004: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138004u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138008: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x138008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13800c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x138010: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138014: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138014u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138018: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x138018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13801c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13801Cu;
    SET_GPR_U32(ctx, 31, 0x138024u);
    ctx->pc = 0x138020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13801Cu;
    // 0x138020: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13801Cu, 0x138024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138024u;
label_138024:
    // 0x138024: 0x6a10003  bgez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x138024u;
    {
        const bool branch_taken_0x138024 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x138028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138024u;
        // 0x138028: 0x151183  sra         $v0, $s5, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138024) {
            ctx->pc = 0x138034u;
            goto label_138034;
        }
    }
    ctx->pc = 0x13802Cu;
    // 0x13802c: 0x26a2003f  addiu       $v0, $s5, 0x3F
    ctx->pc = 0x13802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 63));
    // 0x138030: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x138030u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_138034:
    // 0x138034: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138038: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138038u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13803c: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x13803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x138040: 0x7ba201c0  lq          $v0, 0x1C0($sp)
    ctx->pc = 0x138040u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x138044: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138048: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138048u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13804c: 0x216b8  dsll        $v0, $v0, 26
    ctx->pc = 0x13804cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x138050: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x138050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x138054: 0x7ba201b0  lq          $v0, 0x1B0($sp)
    ctx->pc = 0x138054u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x138058: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13805c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13805cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138060: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x138060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x138064: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x138064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x138068: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x138068u;
    {
        const bool branch_taken_0x138068 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x13806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138068u;
        // 0x13806c: 0x161183  sra         $v0, $s6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138068) {
            ctx->pc = 0x138078u;
            goto label_138078;
        }
    }
    ctx->pc = 0x138070u;
    // 0x138070: 0x26c2003f  addiu       $v0, $s6, 0x3F
    ctx->pc = 0x138070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 63));
    // 0x138074: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x138074u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_138078:
    // 0x138078: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x138078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13807c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13807cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x138080: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x138080u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x138084: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138084u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138088: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x138088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x13808c: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x13808cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138090: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x138090u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x138094: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x138094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x138098: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13809c: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x13809cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1380a0: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x1380a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1380a4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1380a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1380a8: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1380a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1380ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1380acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1380b0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1380B0u;
    SET_GPR_U32(ctx, 31, 0x1380B8u);
    ctx->pc = 0x1380B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1380B0u;
    // 0x1380b4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1380B0u, 0x1380B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1380B8u;
label_1380b8:
    // 0x1380b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1380b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1380bc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1380bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1380c0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1380C0u;
    SET_GPR_U32(ctx, 31, 0x1380C8u);
    ctx->pc = 0x1380C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1380C0u;
    // 0x1380c4: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1380C0u, 0x1380C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1380C8u;
label_1380c8:
    // 0x1380c8: 0x7ba201d0  lq          $v0, 0x1D0($sp)
    ctx->pc = 0x1380c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1380cc: 0x15183c  dsll32      $v1, $s5, 0
    ctx->pc = 0x1380ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 0));
    // 0x1380d0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1380d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1380d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1380d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1380d8: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x1380d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x1380dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1380dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1380e0: 0x3463000a  ori         $v1, $v1, 0xA
    ctx->pc = 0x1380e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10);
    // 0x1380e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1380e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1380e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1380e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1380ec: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x1380ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x1380f0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1380F0u;
    SET_GPR_U32(ctx, 31, 0x1380F8u);
    ctx->pc = 0x1380F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1380F0u;
    // 0x1380f4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1380F0u, 0x1380F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1380F8u;
label_1380f8:
    // 0x1380f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1380f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1380fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1380fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138100: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138100u;
    SET_GPR_U32(ctx, 31, 0x138108u);
    ctx->pc = 0x138104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138100u;
    // 0x138104: 0x24060156  addiu       $a2, $zero, 0x156 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138100u, 0x138108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138108u;
label_138108:
    // 0x138108: 0x8f878034  lw          $a3, -0x7FCC($gp)
    ctx->pc = 0x138108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934580)));
    // 0x13810c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x13810cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x138110: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x138114: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138118: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13811c: 0x71a38  dsll        $v1, $a3, 8
    ctx->pc = 0x13811cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << 8);
    // 0x138120: 0x73438  dsll        $a2, $a3, 16
    ctx->pc = 0x138120u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
    // 0x138124: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x138124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x138128: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x138128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x13812c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13812Cu;
    SET_GPR_U32(ctx, 31, 0x138134u);
    ctx->pc = 0x138130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13812Cu;
    // 0x138130: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13812Cu, 0x138134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138134u;
label_138134:
    // 0x138134: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x138134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x138138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13813c: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13813cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x138140: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138140u;
    SET_GPR_U32(ctx, 31, 0x138148u);
    ctx->pc = 0x138144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138140u;
    // 0x138144: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138140u, 0x138148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138148u;
label_138148:
    // 0x138148: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x138148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13814c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x13814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138150: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138154: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138158: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x138158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x13815c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13815Cu;
    SET_GPR_U32(ctx, 31, 0x138164u);
    ctx->pc = 0x138160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13815Cu;
    // 0x138160: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13815Cu, 0x138164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138164u;
label_138164:
    // 0x138164: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138164u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x138168: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13816c: 0x8fa80260  lw          $t0, 0x260($sp)
    ctx->pc = 0x13816cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x138170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138174: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138174u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13817c: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x13817cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138180: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x138180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138184: 0x8fab0270  lw          $t3, 0x270($sp)
    ctx->pc = 0x138184u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x138188: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x138188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13818c: 0xc04e340  jal         func_138D00
    ctx->pc = 0x13818Cu;
    SET_GPR_U32(ctx, 31, 0x138194u);
    ctx->pc = 0x138190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13818Cu;
    // 0x138190: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x13818Cu, 0x138194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138194u;
label_138194:
    // 0x138194: 0x2a610000  slti        $at, $s3, 0x0
    ctx->pc = 0x138194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x138198: 0x54200179  bnel        $at, $zero, . + 4 + (0x179 << 2)
    ctx->pc = 0x138198u;
    {
        const bool branch_taken_0x138198 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x138198) {
            ctx->pc = 0x13819Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138198u;
            // 0x13819c: 0x8f878034  lw          $a3, -0x7FCC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934580)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x138780u;
            goto label_138780;
        }
    }
    ctx->pc = 0x1381A0u;
    // 0x1381a0: 0x2a61ffff  slti        $at, $s3, -0x1
    ctx->pc = 0x1381a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967295) ? 1 : 0);
label_1381a4:
    // 0x1381a4: 0x542001e7  bnel        $at, $zero, . + 4 + (0x1E7 << 2)
    ctx->pc = 0x1381A4u;
    {
        const bool branch_taken_0x1381a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1381a4) {
            ctx->pc = 0x1381A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1381A4u;
            // 0x1381a8: 0x8f878038  lw          $a3, -0x7FC8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x138944u;
            goto label_138944;
        }
    }
    ctx->pc = 0x1381ACu;
    // 0x1381ac: 0x8fa2025c  lw          $v0, 0x25C($sp)
    ctx->pc = 0x1381acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
label_1381b0:
    // 0x1381b0: 0x5c400255  bgtzl       $v0, . + 4 + (0x255 << 2)
    ctx->pc = 0x1381B0u;
    {
        const bool branch_taken_0x1381b0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1381b0) {
            ctx->pc = 0x1381B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1381B0u;
            // 0x1381b4: 0x8f878034  lw          $a3, -0x7FCC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934580)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x138B08u;
            goto label_138b08;
        }
    }
    ctx->pc = 0x1381B8u;
    // 0x1381b8: 0x8fa2025c  lw          $v0, 0x25C($sp)
    ctx->pc = 0x1381b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
label_1381bc:
    // 0x1381bc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1381bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1381c0: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1381C0u;
    {
        const bool branch_taken_0x1381c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1381c0) {
            ctx->pc = 0x138384u;
            goto label_138384;
        }
    }
    ctx->pc = 0x1381C8u;
    // 0x1381c8: 0x8f878038  lw          $a3, -0x7FC8($gp)
    ctx->pc = 0x1381c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934584)));
    // 0x1381cc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1381ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1381d0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1381d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1381d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1381d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1381d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1381d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1381dc: 0x71a38  dsll        $v1, $a3, 8
    ctx->pc = 0x1381dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << 8);
    // 0x1381e0: 0x73438  dsll        $a2, $a3, 16
    ctx->pc = 0x1381e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
    // 0x1381e4: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1381e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1381e8: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x1381e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1381ec: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1381ECu;
    SET_GPR_U32(ctx, 31, 0x1381F4u);
    ctx->pc = 0x1381F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1381ECu;
    // 0x1381f0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1381ECu, 0x1381F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1381F4u;
label_1381f4:
    // 0x1381f4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1381f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1381f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1381f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1381fc: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1381fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x138200: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138200u;
    SET_GPR_U32(ctx, 31, 0x138208u);
    ctx->pc = 0x138204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138200u;
    // 0x138204: 0x34460a0b  ori         $a2, $v0, 0xA0B (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138200u, 0x138208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138208u;
label_138208:
    // 0x138208: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x138208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x13820c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x13820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138210: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138214: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138218: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x138218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x13821c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13821Cu;
    SET_GPR_U32(ctx, 31, 0x138224u);
    ctx->pc = 0x138220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13821Cu;
    // 0x138220: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13821Cu, 0x138224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138224u;
label_138224:
    // 0x138224: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x138224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x138228: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x138228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x13822c: 0x24428a90  addiu       $v0, $v0, -0x7570
    ctx->pc = 0x13822cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
    // 0x138230: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138234: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x138234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x138238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13823c: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x13823cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x138240: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x138240u;
    SET_GPR_U32(ctx, 31, 0x138248u);
    ctx->pc = 0x138244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138240u;
    // 0x138244: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x138240u, 0x138248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138248u;
label_138248:
    // 0x138248: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x138248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13824c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13824cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138250: 0xc443cc54  lwc1        $f3, -0x33AC($v0)
    ctx->pc = 0x138250u;
    { uint32_t bits = FAST_READ32(0x4DCC54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138254: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138254u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138258: 0xc462cc5c  lwc1        $f2, -0x33A4($v1)
    ctx->pc = 0x138258u;
    { uint32_t bits = FAST_READ32(0x4DCC5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13825c: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x13825cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138260: 0x27c7fff8  addiu       $a3, $fp, -0x8
    ctx->pc = 0x138260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x138264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138268: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13826c: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x13826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x138270: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x138270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x138274: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x138274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138278: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138278u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x13827c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x13827cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x138280: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x138280u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138284: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138288: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x138288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13828c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13828cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138290: 0x0  nop
    ctx->pc = 0x138290u;
    // NOP
    // 0x138294: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138294u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x138298: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x138298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x13829c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13829cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1382a0: 0x244bfff8  addiu       $t3, $v0, -0x8
    ctx->pc = 0x1382a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1382a4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1382a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1382a8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1382a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1382ac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1382acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1382b0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1382b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1382b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1382b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1382b8: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x1382b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1382bc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1382bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1382c0: 0xc04e340  jal         func_138D00
    ctx->pc = 0x1382C0u;
    SET_GPR_U32(ctx, 31, 0x1382C8u);
    ctx->pc = 0x1382C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1382C0u;
    // 0x1382c4: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x1382C0u, 0x1382C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1382C8u;
label_1382c8:
    // 0x1382c8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1382c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1382cc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1382ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1382d0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1382d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1382d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1382d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1382d8: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1382d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1382dc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1382DCu;
    SET_GPR_U32(ctx, 31, 0x1382E4u);
    ctx->pc = 0x1382E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1382DCu;
    // 0x1382e0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1382DCu, 0x1382E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1382E4u;
label_1382e4:
    // 0x1382e4: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x1382e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x1382e8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1382e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1382ec: 0x24428a98  addiu       $v0, $v0, -0x7568
    ctx->pc = 0x1382ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937240));
    // 0x1382f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1382f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1382f4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1382f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1382f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1382f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1382fc: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1382fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x138300: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x138300u;
    SET_GPR_U32(ctx, 31, 0x138308u);
    ctx->pc = 0x138304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138300u;
    // 0x138304: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x138300u, 0x138308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138308u;
label_138308:
    // 0x138308: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x138308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x13830c: 0x27c7fff8  addiu       $a3, $fp, -0x8
    ctx->pc = 0x13830cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x138310: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138310u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138318: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x138318u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x13831c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13831cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138324: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x138324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138328: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138328u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x13832c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13832cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x138330: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138334: 0xc463cc54  lwc1        $f3, -0x33AC($v1)
    ctx->pc = 0x138334u;
    { uint32_t bits = FAST_READ32(0x4DCC54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138338: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13833c: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x13833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138344: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x138344u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x138348: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x138348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x13834c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13834cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138350: 0x244bfff8  addiu       $t3, $v0, -0x8
    ctx->pc = 0x138350u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138354: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x138354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x138358: 0xc442cc5c  lwc1        $f2, -0x33A4($v0)
    ctx->pc = 0x138358u;
    { uint32_t bits = FAST_READ32(0x4DCC5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13835c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x13835cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138360: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x138360u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x138364: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x138364u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x138368: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138368u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13836c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13836cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138370: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x138370u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x138374: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x138374u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x138378: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x138378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13837c: 0xc04e340  jal         func_138D00
    ctx->pc = 0x13837Cu;
    SET_GPR_U32(ctx, 31, 0x138384u);
    ctx->pc = 0x138380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13837Cu;
    // 0x138380: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x13837Cu, 0x138384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138384u;
label_138384:
    // 0x138384: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x138384u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x138388: 0x3c074180  lui         $a3, 0x4180
    ctx->pc = 0x138388u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16768 << 16));
    // 0x13838c: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x13838cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x138390: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138394: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138398: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x138398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x13839c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13839cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1383a0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1383a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1383a4: 0xc440cc58  lwc1        $f0, -0x33A8($v0)
    ctx->pc = 0x1383a4u;
    { uint32_t bits = FAST_READ32(0x4DCC58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1383a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1383a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1383ac: 0x8fa20280  lw          $v0, 0x280($sp)
    ctx->pc = 0x1383acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1383b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1383b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1383b4: 0x2452fff8  addiu       $s2, $v0, -0x8
    ctx->pc = 0x1383b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1383b8: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x1383b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1383bc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1383bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1383c0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1383c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1383c4: 0x245efff8  addiu       $fp, $v0, -0x8
    ctx->pc = 0x1383c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1383c8: 0x8fa20210  lw          $v0, 0x210($sp)
    ctx->pc = 0x1383c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1383cc: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1383ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1383d0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1383d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1383d4: 0xafa20240  sw          $v0, 0x240($sp)
    ctx->pc = 0x1383d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
    // 0x1383d8: 0xc460cc5c  lwc1        $f0, -0x33A4($v1)
    ctx->pc = 0x1383d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294954076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1383dc: 0x8fa201f0  lw          $v0, 0x1F0($sp)
    ctx->pc = 0x1383dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1383e0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x1383e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x1383e4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1383e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1383e8: 0x7ba20160  lq          $v0, 0x160($sp)
    ctx->pc = 0x1383e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1383ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1383ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1383f0: 0x0  nop
    ctx->pc = 0x1383f0u;
    // NOP
    // 0x1383f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1383f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1383f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1383f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1383fc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1383fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x138400: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138400u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x138404: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x138404u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x138408: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x138408u;
    SET_GPR_U32(ctx, 31, 0x138410u);
    ctx->pc = 0x13840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138408u;
    // 0x13840c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x138408u, 0x138410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138410u;
label_138410:
    // 0x138410: 0xdfa601e0  ld          $a2, 0x1E0($sp)
    ctx->pc = 0x138410u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x138414: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138418: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138418u;
    SET_GPR_U32(ctx, 31, 0x138420u);
    ctx->pc = 0x13841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138418u;
    // 0x13841c: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138418u, 0x138420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138420u;
label_138420:
    // 0x138420: 0x8fa20280  lw          $v0, 0x280($sp)
    ctx->pc = 0x138420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x138424: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138428: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x138428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13842c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x13842cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138430: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x138430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x138434: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x138434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138438: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13843c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13843Cu;
    SET_GPR_U32(ctx, 31, 0x138444u);
    ctx->pc = 0x138440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13843Cu;
    // 0x138440: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13843Cu, 0x138444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138444u;
label_138444:
    // 0x138444: 0x7ba201d0  lq          $v0, 0x1D0($sp)
    ctx->pc = 0x138444u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x138448: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x138448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x13844c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13844cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138450: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138454: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138454u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138458: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x138458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13845c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13845cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x138460: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x138460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x138464: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138468: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138468u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13846c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13846cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x138470: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138470u;
    SET_GPR_U32(ctx, 31, 0x138478u);
    ctx->pc = 0x138474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138470u;
    // 0x138474: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138470u, 0x138478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138478u;
label_138478:
    // 0x138478: 0x2a610000  slti        $at, $s3, 0x0
    ctx->pc = 0x138478u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x13847c: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x13847Cu;
    {
        const bool branch_taken_0x13847c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13847c) {
            ctx->pc = 0x138564u;
            goto label_138564;
        }
    }
    ctx->pc = 0x138484u;
    // 0x138484: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x138484u;
    {
        const bool branch_taken_0x138484 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x138488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138484u;
        // 0x138488: 0x1612c3  sra         $v0, $s6, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138484) {
            ctx->pc = 0x138494u;
            goto label_138494;
        }
    }
    ctx->pc = 0x13848Cu;
    // 0x13848c: 0x26c207ff  addiu       $v0, $s6, 0x7FF
    ctx->pc = 0x13848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 2047));
    // 0x138490: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x138490u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_138494:
    // 0x138494: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x138494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138498: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13849c: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x13849cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1384a0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1384a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1384a4: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1384a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1384a8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1384a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1384ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1384acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1384b0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1384b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1384b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1384b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1384b8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1384b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1384bc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1384BCu;
    SET_GPR_U32(ctx, 31, 0x1384C4u);
    ctx->pc = 0x1384C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1384BCu;
    // 0x1384c0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1384BCu, 0x1384C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1384C4u;
label_1384c4:
    // 0x1384c4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1384c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1384c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1384c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1384cc: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1384ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1384d0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1384D0u;
    SET_GPR_U32(ctx, 31, 0x1384D8u);
    ctx->pc = 0x1384D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1384D0u;
    // 0x1384d4: 0x344607f5  ori         $a2, $v0, 0x7F5 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2037);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1384D0u, 0x1384D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1384D8u;
label_1384d8:
    // 0x1384d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1384d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1384dc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1384dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1384e0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1384E0u;
    SET_GPR_U32(ctx, 31, 0x1384E8u);
    ctx->pc = 0x1384E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1384E0u;
    // 0x1384e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1384E0u, 0x1384E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1384E8u;
label_1384e8:
    // 0x1384e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1384e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1384ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1384ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1384f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1384f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1384f4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1384f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1384f8: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1384f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1384fc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1384FCu;
    SET_GPR_U32(ctx, 31, 0x138504u);
    ctx->pc = 0x138500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1384FCu;
    // 0x138500: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1384FCu, 0x138504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138504u;
label_138504:
    // 0x138504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138508: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x138508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x13850c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13850Cu;
    SET_GPR_U32(ctx, 31, 0x138514u);
    ctx->pc = 0x138510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13850Cu;
    // 0x138510: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13850Cu, 0x138514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138514u;
label_138514:
    // 0x138514: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13851c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13851Cu;
    SET_GPR_U32(ctx, 31, 0x138524u);
    ctx->pc = 0x138520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13851Cu;
    // 0x138520: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13851Cu, 0x138524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138524u;
label_138524:
    // 0x138524: 0x7ba201a0  lq          $v0, 0x1A0($sp)
    ctx->pc = 0x138524u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x138528: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x138528u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13852c: 0x8fa70280  lw          $a3, 0x280($sp)
    ctx->pc = 0x13852cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x138530: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138534: 0x8fa80200  lw          $t0, 0x200($sp)
    ctx->pc = 0x138534u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x138538: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13853c: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x13853cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138540: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138544: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x138544u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138548: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x138548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13854c: 0xc04e340  jal         func_138D00
    ctx->pc = 0x13854Cu;
    SET_GPR_U32(ctx, 31, 0x138554u);
    ctx->pc = 0x138550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13854Cu;
    // 0x138550: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x13854Cu, 0x138554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138554u;
label_138554:
    // 0x138554: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138558: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x138558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x13855c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13855Cu;
    SET_GPR_U32(ctx, 31, 0x138564u);
    ctx->pc = 0x138560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13855Cu;
    // 0x138560: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13855Cu, 0x138564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138564u;
label_138564:
    // 0x138564: 0xc04ee74  jal         func_13B9D0
    ctx->pc = 0x138564u;
    SET_GPR_U32(ctx, 31, 0x13856Cu);
    ctx->pc = 0x13B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9D0u, 0x138564u, 0x13856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13856Cu;
label_13856c:
    // 0x13856c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x13856cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x138570: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x138570u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x138574: 0x1612c3  sra         $v0, $s6, 11
    ctx->pc = 0x138574u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 11));
    // 0x138578: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x138578u;
    {
        const bool branch_taken_0x138578 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x13857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138578u;
        // 0x13857c: 0x32e38  dsll        $a1, $v1, 24 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << 24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x138578) {
            ctx->pc = 0x138588u;
            goto label_138588;
        }
    }
    ctx->pc = 0x138580u;
    // 0x138580: 0x26c207ff  addiu       $v0, $s6, 0x7FF
    ctx->pc = 0x138580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 2047));
    // 0x138584: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x138584u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_138588:
    // 0x138588: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x138588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13858c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13858cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138590: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x138590u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x138594: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138594u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138598: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13859c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13859cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1385a0: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x1385a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1385a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1385A4u;
    SET_GPR_U32(ctx, 31, 0x1385ACu);
    ctx->pc = 0x1385A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1385A4u;
    // 0x1385a8: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1385A4u, 0x1385ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1385ACu;
label_1385ac:
    // 0x1385ac: 0xc04ee68  jal         func_13B9A0
    ctx->pc = 0x1385ACu;
    SET_GPR_U32(ctx, 31, 0x1385B4u);
    ctx->pc = 0x13B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9A0u, 0x1385ACu, 0x1385B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1385B4u;
label_1385b4:
    // 0x1385b4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1385b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1385b8: 0x7ba20190  lq          $v0, 0x190($sp)
    ctx->pc = 0x1385b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1385bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1385bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1385c0: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x1385c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x1385c4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1385C4u;
    {
        const bool branch_taken_0x1385c4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1385C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385C4u;
        // 0x1385c8: 0x21983  sra         $v1, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1385c4) {
            ctx->pc = 0x1385D4u;
            goto label_1385d4;
        }
    }
    ctx->pc = 0x1385CCu;
    // 0x1385cc: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x1385ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1385d0: 0x21983  sra         $v1, $v0, 6
    ctx->pc = 0x1385d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 6));
label_1385d4:
    // 0x1385d4: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x1385d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1385d8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1385d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1385dc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1385dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1385e0: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x1385e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x1385e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1385e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1385e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1385e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1385ec: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1385ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1385f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1385f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1385f4: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x1385f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1385f8: 0x442825  or          $a1, $v0, $a0
    ctx->pc = 0x1385f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1385fc: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x1385fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x138600: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138604: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x138604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x138608: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x138608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13860c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13860Cu;
    SET_GPR_U32(ctx, 31, 0x138614u);
    ctx->pc = 0x138610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13860Cu;
    // 0x138610: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13860Cu, 0x138614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138614u;
label_138614:
    // 0x138614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138618: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x138618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13861c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13861Cu;
    SET_GPR_U32(ctx, 31, 0x138624u);
    ctx->pc = 0x138620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13861Cu;
    // 0x138620: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13861Cu, 0x138624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138624u;
label_138624:
    // 0x138624: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x138624u;
    {
        const bool branch_taken_0x138624 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x138628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138624u;
        // 0x138628: 0x111103  sra         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138624) {
            ctx->pc = 0x138634u;
            goto label_138634;
        }
    }
    ctx->pc = 0x13862Cu;
    // 0x13862c: 0x2622000f  addiu       $v0, $s1, 0xF
    ctx->pc = 0x13862cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x138630: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x138630u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_138634:
    // 0x138634: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x138634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x138638: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13863c: 0x101103  sra         $v0, $s0, 4
    ctx->pc = 0x13863cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 4));
    // 0x138640: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138640u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138644: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x138644u;
    {
        const bool branch_taken_0x138644 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x138648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138644u;
        // 0x138648: 0x318bc  dsll32      $v1, $v1, 2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138644) {
            ctx->pc = 0x138654u;
            goto label_138654;
        }
    }
    ctx->pc = 0x13864Cu;
    // 0x13864c: 0x2602000f  addiu       $v0, $s0, 0xF
    ctx->pc = 0x13864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x138650: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x138650u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_138654:
    // 0x138654: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x138654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x138658: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13865c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13865cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138660: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x138660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x138664: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138664u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138668: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x138668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x13866c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x13866cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x138670: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138670u;
    SET_GPR_U32(ctx, 31, 0x138678u);
    ctx->pc = 0x138674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138670u;
    // 0x138674: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138670u, 0x138678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138678u;
label_138678:
    // 0x138678: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13867c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13867cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138680: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138680u;
    SET_GPR_U32(ctx, 31, 0x138688u);
    ctx->pc = 0x138684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138680u;
    // 0x138684: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138680u, 0x138688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138688u;
label_138688:
    // 0x138688: 0x8f87803c  lw          $a3, -0x7FC4($gp)
    ctx->pc = 0x138688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934588)));
    // 0x13868c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x13868cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x138690: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x138694: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138698: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13869c: 0x71a38  dsll        $v1, $a3, 8
    ctx->pc = 0x13869cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << 8);
    // 0x1386a0: 0x73438  dsll        $a2, $a3, 16
    ctx->pc = 0x1386a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
    // 0x1386a4: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1386a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1386a8: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x1386a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1386ac: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1386ACu;
    SET_GPR_U32(ctx, 31, 0x1386B4u);
    ctx->pc = 0x1386B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386ACu;
    // 0x1386b0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1386ACu, 0x1386B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386B4u;
label_1386b4:
    // 0x1386b4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1386b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1386b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1386b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386bc: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1386bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1386c0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1386C0u;
    SET_GPR_U32(ctx, 31, 0x1386C8u);
    ctx->pc = 0x1386C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386C0u;
    // 0x1386c4: 0x3446c003  ori         $a2, $v0, 0xC003 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49155);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1386C0u, 0x1386C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386C8u;
label_1386c8:
    // 0x1386c8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1386c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1386cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1386ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386d0: 0x8fab0240  lw          $t3, 0x240($sp)
    ctx->pc = 0x1386d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1386d4: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1386d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386d8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1386d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386dc: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1386dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1386e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1386e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1386e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386ec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1386ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1386f0: 0xc04e340  jal         func_138D00
    ctx->pc = 0x1386F0u;
    SET_GPR_U32(ctx, 31, 0x1386F8u);
    ctx->pc = 0x1386F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386F0u;
    // 0x1386f4: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x1386F0u, 0x1386F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386F8u;
label_1386f8:
    // 0x1386f8: 0xc040de4  jal         func_103790
    ctx->pc = 0x1386F8u;
    SET_GPR_U32(ctx, 31, 0x138700u);
    ctx->pc = 0x1386FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386F8u;
    // 0x1386fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1386F8u, 0x138700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138700u;
label_138700:
    // 0x138700: 0xc040dd2  jal         func_103748
    ctx->pc = 0x138700u;
    SET_GPR_U32(ctx, 31, 0x138708u);
    ctx->pc = 0x138704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138700u;
    // 0x138704: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x138700u, 0x138708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138708u;
label_138708:
    // 0x138708: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x138708u;
    {
        const bool branch_taken_0x138708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138708u;
        // 0x13870c: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138708) {
            ctx->pc = 0x138CD0u;
            goto label_138cd0;
        }
    }
    ctx->pc = 0x138710u;
label_138710:
    // 0x138710: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x138710u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_138714:
    // 0x138714: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x138714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x138718: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138718u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13871c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13871cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138720: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138724: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138728: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138728u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13872c: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x13872cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138730: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x138730u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x138734: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x138734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138738: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138738u;
    SET_GPR_U32(ctx, 31, 0x138740u);
    ctx->pc = 0x13873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138738u;
    // 0x13873c: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138738u, 0x138740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138740u;
label_138740:
    // 0x138740: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x138740u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x138744: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138748: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13874c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13874Cu;
    SET_GPR_U32(ctx, 31, 0x138754u);
    ctx->pc = 0x138750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13874Cu;
    // 0x138750: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13874Cu, 0x138754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138754u;
label_138754:
    // 0x138754: 0x8fa20230  lw          $v0, 0x230($sp)
    ctx->pc = 0x138754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x138758: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x138758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x13875c: 0x233082a  slt         $at, $s1, $s3
    ctx->pc = 0x13875cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x138760: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x138760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x138764: 0xafa20230  sw          $v0, 0x230($sp)
    ctx->pc = 0x138764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 2));
    // 0x138768: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x138768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x13876c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x13876cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x138770: 0x1020fda2  beqz        $at, . + 4 + (-0x25E << 2)
    ctx->pc = 0x138770u;
    {
        const bool branch_taken_0x138770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x138774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138770u;
        // 0x138774: 0xafa20220  sw          $v0, 0x220($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138770) {
            ctx->pc = 0x137DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137dfc;
        }
    }
    ctx->pc = 0x138778u;
    // 0x138778: 0x1000fdd4  b           . + 4 + (-0x22C << 2)
    ctx->pc = 0x138778u;
    {
        const bool branch_taken_0x138778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138778) {
            ctx->pc = 0x137ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137ecc;
        }
    }
    ctx->pc = 0x138780u;
label_138780:
    // 0x138780: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x138780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x138784: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x138788: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13878c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13878cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138790: 0x71a38  dsll        $v1, $a3, 8
    ctx->pc = 0x138790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << 8);
    // 0x138794: 0x73438  dsll        $a2, $a3, 16
    ctx->pc = 0x138794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
    // 0x138798: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x138798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x13879c: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x13879cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x1387a0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1387A0u;
    SET_GPR_U32(ctx, 31, 0x1387A8u);
    ctx->pc = 0x1387A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387A0u;
    // 0x1387a4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1387A0u, 0x1387A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387A8u;
label_1387a8:
    // 0x1387a8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1387a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1387ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1387acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387b0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1387b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1387b4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1387B4u;
    SET_GPR_U32(ctx, 31, 0x1387BCu);
    ctx->pc = 0x1387B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387B4u;
    // 0x1387b8: 0x34464707  ori         $a2, $v0, 0x4707 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18183);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1387B4u, 0x1387BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387BCu;
label_1387bc:
    // 0x1387bc: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x1387bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1387c0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1387c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1387c4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1387c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1387c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1387c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387cc: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1387ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1387d0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1387D0u;
    SET_GPR_U32(ctx, 31, 0x1387D8u);
    ctx->pc = 0x1387D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387D0u;
    // 0x1387d4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1387D0u, 0x1387D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387D8u;
label_1387d8:
    // 0x1387d8: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x1387d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x1387dc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1387dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1387e0: 0x24428a60  addiu       $v0, $v0, -0x75A0
    ctx->pc = 0x1387e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937184));
    // 0x1387e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1387e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387e8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1387e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1387ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1387ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1387f0: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1387f0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1387f4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1387F4u;
    SET_GPR_U32(ctx, 31, 0x1387FCu);
    ctx->pc = 0x1387F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387F4u;
    // 0x1387f8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1387F4u, 0x1387FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387FCu;
label_1387fc:
    // 0x1387fc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1387fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x138800: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138804: 0xc442cc58  lwc1        $f2, -0x33A8($v0)
    ctx->pc = 0x138804u;
    { uint32_t bits = FAST_READ32(0x4DCC58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x138808: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138808u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x13880c: 0xc463cc48  lwc1        $f3, -0x33B8($v1)
    ctx->pc = 0x13880cu;
    { uint32_t bits = FAST_READ32(0x4DCC48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138810: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x138810u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13881c: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x13881cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x138820: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x138820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x138824: 0x27c3fff8  addiu       $v1, $fp, -0x8
    ctx->pc = 0x138824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x138828: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x138828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13882c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x13882cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138830: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138830u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x138834: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x138834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x138838: 0x0  nop
    ctx->pc = 0x138838u;
    // NOP
    // 0x13883c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13883cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138844: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x138844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138848: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x138848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x13884c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x13884cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138850: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x138850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x138854: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x138854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x138858: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13885c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x13885cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x138860: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x138860u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x138864: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138864u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138868: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138868u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13886c: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x13886cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x138870: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x138870u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x138874: 0xc04e340  jal         func_138D00
    ctx->pc = 0x138874u;
    SET_GPR_U32(ctx, 31, 0x13887Cu);
    ctx->pc = 0x138878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138874u;
    // 0x138878: 0x2448fff8  addiu       $t0, $v0, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x138874u, 0x13887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13887Cu;
label_13887c:
    // 0x13887c: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x13887cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x138880: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x138880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138884: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138888: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13888c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x13888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x138890: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138890u;
    SET_GPR_U32(ctx, 31, 0x138898u);
    ctx->pc = 0x138894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138890u;
    // 0x138894: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138890u, 0x138898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138898u;
label_138898:
    // 0x138898: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x138898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x13889c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x13889cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1388a0: 0x24428a68  addiu       $v0, $v0, -0x7598
    ctx->pc = 0x1388a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937192));
    // 0x1388a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1388a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1388a8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1388a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1388ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1388acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1388b0: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1388b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1388b4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1388B4u;
    SET_GPR_U32(ctx, 31, 0x1388BCu);
    ctx->pc = 0x1388B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1388B4u;
    // 0x1388b8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1388B4u, 0x1388BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1388BCu;
label_1388bc:
    // 0x1388bc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1388bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1388c0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1388c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1388c4: 0xc442cc58  lwc1        $f2, -0x33A8($v0)
    ctx->pc = 0x1388c4u;
    { uint32_t bits = FAST_READ32(0x4DCC58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1388c8: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x1388c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1388cc: 0xc463cc48  lwc1        $f3, -0x33B8($v1)
    ctx->pc = 0x1388ccu;
    { uint32_t bits = FAST_READ32(0x4DCC48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1388d0: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x1388d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1388d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1388d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1388d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1388d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1388dc: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x1388dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1388e0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1388e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1388e4: 0x27c3fff8  addiu       $v1, $fp, -0x8
    ctx->pc = 0x1388e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x1388e8: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x1388e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1388ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1388ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1388f0: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x1388f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1388f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1388f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1388f8: 0x0  nop
    ctx->pc = 0x1388f8u;
    // NOP
    // 0x1388fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1388fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138900: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138904: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x138904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138908: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x138908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x13890c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x13890cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138910: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x138910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x138914: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x138914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x138918: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x13891c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x13891cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x138920: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x138920u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x138924: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138924u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138928: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138928u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13892c: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x13892cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x138930: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x138930u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x138934: 0xc04e340  jal         func_138D00
    ctx->pc = 0x138934u;
    SET_GPR_U32(ctx, 31, 0x13893Cu);
    ctx->pc = 0x138938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138934u;
    // 0x138938: 0x2448fff8  addiu       $t0, $v0, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x138934u, 0x13893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13893Cu;
label_13893c:
    // 0x13893c: 0x1000fe19  b           . + 4 + (-0x1E7 << 2)
    ctx->pc = 0x13893Cu;
    {
        const bool branch_taken_0x13893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13893Cu;
        // 0x138940: 0x2a61ffff  slti        $at, $s3, -0x1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967295) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13893c) {
            ctx->pc = 0x1381A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1381a4;
        }
    }
    ctx->pc = 0x138944u;
label_138944:
    // 0x138944: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x138944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x138948: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13894c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13894cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138950: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138954: 0x71a38  dsll        $v1, $a3, 8
    ctx->pc = 0x138954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << 8);
    // 0x138958: 0x73438  dsll        $a2, $a3, 16
    ctx->pc = 0x138958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
    // 0x13895c: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x13895cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x138960: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x138960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x138964: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138964u;
    SET_GPR_U32(ctx, 31, 0x13896Cu);
    ctx->pc = 0x138968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138964u;
    // 0x138968: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138964u, 0x13896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13896Cu;
label_13896c:
    // 0x13896c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13896cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x138970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138974: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x138974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x138978: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138978u;
    SET_GPR_U32(ctx, 31, 0x138980u);
    ctx->pc = 0x13897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138978u;
    // 0x13897c: 0x34464607  ori         $a2, $v0, 0x4607 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17927);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138978u, 0x138980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138980u;
label_138980:
    // 0x138980: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x138980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x138984: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x138984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138988: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13898c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13898cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138990: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x138990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x138994: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138994u;
    SET_GPR_U32(ctx, 31, 0x13899Cu);
    ctx->pc = 0x138998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138994u;
    // 0x138998: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138994u, 0x13899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13899Cu;
label_13899c:
    // 0x13899c: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x13899cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x1389a0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1389a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1389a4: 0x24428a70  addiu       $v0, $v0, -0x7590
    ctx->pc = 0x1389a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937200));
    // 0x1389a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1389a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389ac: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1389acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1389b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1389b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1389b4: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1389b4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1389b8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1389B8u;
    SET_GPR_U32(ctx, 31, 0x1389C0u);
    ctx->pc = 0x1389BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1389B8u;
    // 0x1389bc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1389B8u, 0x1389C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389C0u;
label_1389c0:
    // 0x1389c0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1389c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1389c4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1389c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1389c8: 0xc443cc44  lwc1        $f3, -0x33BC($v0)
    ctx->pc = 0x1389c8u;
    { uint32_t bits = FAST_READ32(0x4DCC44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1389cc: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x1389ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1389d0: 0xc462cc5c  lwc1        $f2, -0x33A4($v1)
    ctx->pc = 0x1389d0u;
    { uint32_t bits = FAST_READ32(0x4DCC5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1389d4: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x1389d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1389d8: 0x27c7fff8  addiu       $a3, $fp, -0x8
    ctx->pc = 0x1389d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x1389dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1389dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1389e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389e4: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x1389e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1389e8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1389e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1389ec: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x1389ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1389f0: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x1389f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1389f4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1389f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1389f8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1389f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1389fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1389fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a00: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x138a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138a04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138a04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138a08: 0x0  nop
    ctx->pc = 0x138a08u;
    // NOP
    // 0x138a0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138a0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x138a10: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x138a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x138a14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x138a14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138a18: 0x244bfff8  addiu       $t3, $v0, -0x8
    ctx->pc = 0x138a18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138a1c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x138a1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x138a20: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x138a20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x138a24: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138a24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x138a28: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138a28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138a2c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x138a2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x138a30: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x138a30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x138a34: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x138a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x138a38: 0xc04e340  jal         func_138D00
    ctx->pc = 0x138A38u;
    SET_GPR_U32(ctx, 31, 0x138A40u);
    ctx->pc = 0x138A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A38u;
    // 0x138a3c: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x138A38u, 0x138A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A40u;
label_138a40:
    // 0x138a40: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x138a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x138a44: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x138a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138a48: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138a4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a50: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x138a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x138a54: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138A54u;
    SET_GPR_U32(ctx, 31, 0x138A5Cu);
    ctx->pc = 0x138A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A54u;
    // 0x138a58: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138A54u, 0x138A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A5Cu;
label_138a5c:
    // 0x138a5c: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x138a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x138a60: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x138a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x138a64: 0x24428a78  addiu       $v0, $v0, -0x7588
    ctx->pc = 0x138a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937208));
    // 0x138a68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a6c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x138a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x138a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138a74: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x138a74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x138a78: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x138A78u;
    SET_GPR_U32(ctx, 31, 0x138A80u);
    ctx->pc = 0x138A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A78u;
    // 0x138a7c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x138A78u, 0x138A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A80u;
label_138a80:
    // 0x138a80: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x138a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x138a84: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138a88: 0xc443cc44  lwc1        $f3, -0x33BC($v0)
    ctx->pc = 0x138a88u;
    { uint32_t bits = FAST_READ32(0x4DCC44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138a8c: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138a8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138a90: 0xc462cc5c  lwc1        $f2, -0x33A4($v1)
    ctx->pc = 0x138a90u;
    { uint32_t bits = FAST_READ32(0x4DCC5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x138a94: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x138a94u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138a98: 0x27c7fff8  addiu       $a3, $fp, -0x8
    ctx->pc = 0x138a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x138a9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138aa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138aa4: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x138aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x138aa8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x138aa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x138aac: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x138aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138ab0: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138ab0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x138ab4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x138ab4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x138ab8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x138ab8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138abc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ac0: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x138ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138ac4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138ac8: 0x0  nop
    ctx->pc = 0x138ac8u;
    // NOP
    // 0x138acc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x138ad0: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x138ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x138ad4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x138ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138ad8: 0x244bfff8  addiu       $t3, $v0, -0x8
    ctx->pc = 0x138ad8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138adc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x138adcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x138ae0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x138ae0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x138ae4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138ae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x138ae8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138ae8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138aec: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x138aecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x138af0: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x138af0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x138af4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x138af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x138af8: 0xc04e340  jal         func_138D00
    ctx->pc = 0x138AF8u;
    SET_GPR_U32(ctx, 31, 0x138B00u);
    ctx->pc = 0x138AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138AF8u;
    // 0x138afc: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x138AF8u, 0x138B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B00u;
label_138b00:
    // 0x138b00: 0x1000fdab  b           . + 4 + (-0x255 << 2)
    ctx->pc = 0x138B00u;
    {
        const bool branch_taken_0x138b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B00u;
        // 0x138b04: 0x8fa2025c  lw          $v0, 0x25C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138b00) {
            ctx->pc = 0x1381B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1381b0;
        }
    }
    ctx->pc = 0x138B08u;
label_138b08:
    // 0x138b08: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x138b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x138b0c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x138b10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138b18: 0x71a38  dsll        $v1, $a3, 8
    ctx->pc = 0x138b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << 8);
    // 0x138b1c: 0x73438  dsll        $a2, $a3, 16
    ctx->pc = 0x138b1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
    // 0x138b20: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x138b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x138b24: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x138b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x138b28: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138B28u;
    SET_GPR_U32(ctx, 31, 0x138B30u);
    ctx->pc = 0x138B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B28u;
    // 0x138b2c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138B28u, 0x138B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B30u;
label_138b30:
    // 0x138b30: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x138b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x138b34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b38: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x138b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x138b3c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138B3Cu;
    SET_GPR_U32(ctx, 31, 0x138B44u);
    ctx->pc = 0x138B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B3Cu;
    // 0x138b40: 0x3446090b  ori         $a2, $v0, 0x90B (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2315);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138B3Cu, 0x138B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B44u;
label_138b44:
    // 0x138b44: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x138b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x138b48: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x138b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138b4c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138b50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b54: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x138b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x138b58: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138B58u;
    SET_GPR_U32(ctx, 31, 0x138B60u);
    ctx->pc = 0x138B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B58u;
    // 0x138b5c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138B58u, 0x138B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B60u;
label_138b60:
    // 0x138b60: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x138b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x138b64: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x138b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x138b68: 0x24428a80  addiu       $v0, $v0, -0x7580
    ctx->pc = 0x138b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937216));
    // 0x138b6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b70: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x138b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x138b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138b78: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x138b78u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x138b7c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x138B7Cu;
    SET_GPR_U32(ctx, 31, 0x138B84u);
    ctx->pc = 0x138B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B7Cu;
    // 0x138b80: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x138B7Cu, 0x138B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B84u;
label_138b84:
    // 0x138b84: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x138b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x138b88: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138b8c: 0xc442cc58  lwc1        $f2, -0x33A8($v0)
    ctx->pc = 0x138b8cu;
    { uint32_t bits = FAST_READ32(0x4DCC58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x138b90: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138b90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138b94: 0xc463cc50  lwc1        $f3, -0x33B0($v1)
    ctx->pc = 0x138b94u;
    { uint32_t bits = FAST_READ32(0x4DCC50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138b98: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x138b98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ba4: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x138ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x138ba8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x138ba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x138bac: 0x27c3fff8  addiu       $v1, $fp, -0x8
    ctx->pc = 0x138bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x138bb0: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x138bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138bb4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x138bb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138bb8: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138bb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x138bbc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x138bbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x138bc0: 0x0  nop
    ctx->pc = 0x138bc0u;
    // NOP
    // 0x138bc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x138bc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138bc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bcc: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x138bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138bd0: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x138bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x138bd4: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x138bd4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138bd8: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x138bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x138bdc: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x138bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x138be0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138be0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x138be4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x138be4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x138be8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x138be8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x138bec: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138becu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138bf0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138bf0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x138bf4: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x138bf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x138bf8: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x138bf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x138bfc: 0xc04e340  jal         func_138D00
    ctx->pc = 0x138BFCu;
    SET_GPR_U32(ctx, 31, 0x138C04u);
    ctx->pc = 0x138C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BFCu;
    // 0x138c00: 0x2448fff8  addiu       $t0, $v0, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x138BFCu, 0x138C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C04u;
label_138c04:
    // 0x138c04: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x138c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x138c08: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x138c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x138c0c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x138c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x138c10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c14: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x138c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x138c18: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138C18u;
    SET_GPR_U32(ctx, 31, 0x138C20u);
    ctx->pc = 0x138C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C18u;
    // 0x138c1c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138C18u, 0x138C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C20u;
label_138c20:
    // 0x138c20: 0x8f839ad4  lw          $v1, -0x652C($gp)
    ctx->pc = 0x138c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941396)));
    // 0x138c24: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x138c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x138c28: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x138c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
    // 0x138c2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c30: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x138c30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x138c34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138c38: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x138c38u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x138c3c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x138C3Cu;
    SET_GPR_U32(ctx, 31, 0x138C44u);
    ctx->pc = 0x138C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C3Cu;
    // 0x138c40: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x138C3Cu, 0x138C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C44u;
label_138c44:
    // 0x138c44: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x138c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x138c48: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138c4c: 0xc442cc58  lwc1        $f2, -0x33A8($v0)
    ctx->pc = 0x138c4cu;
    { uint32_t bits = FAST_READ32(0x4DCC58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x138c50: 0x8fa90210  lw          $t1, 0x210($sp)
    ctx->pc = 0x138c50u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x138c54: 0xc463cc50  lwc1        $f3, -0x33B0($v1)
    ctx->pc = 0x138c54u;
    { uint32_t bits = FAST_READ32(0x4DCC50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138c58: 0x8faa01f0  lw          $t2, 0x1F0($sp)
    ctx->pc = 0x138c58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x138c5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x138c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c64: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x138c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x138c68: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x138c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x138c6c: 0x27c3fff8  addiu       $v1, $fp, -0x8
    ctx->pc = 0x138c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x138c70: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x138c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138c74: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x138c74u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138c78: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x138c78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x138c7c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x138c7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x138c80: 0x0  nop
    ctx->pc = 0x138c80u;
    // NOP
    // 0x138c84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x138c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x138c88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x138c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c8c: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x138c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x138c90: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x138c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x138c94: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x138c94u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x138c98: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x138c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x138c9c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x138c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x138ca0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x138ca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x138ca4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x138ca4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x138ca8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x138ca8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x138cac: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138cacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x138cb0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138cb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x138cb4: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x138cb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x138cb8: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x138cb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x138cbc: 0xc04e340  jal         func_138D00
    ctx->pc = 0x138CBCu;
    SET_GPR_U32(ctx, 31, 0x138CC4u);
    ctx->pc = 0x138CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138CBCu;
    // 0x138cc0: 0x2448fff8  addiu       $t0, $v0, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D00u, 0x138CBCu, 0x138CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138CC4u;
label_138cc4:
    // 0x138cc4: 0x1000fd3d  b           . + 4 + (-0x2C3 << 2)
    ctx->pc = 0x138CC4u;
    {
        const bool branch_taken_0x138cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CC4u;
        // 0x138cc8: 0x8fa2025c  lw          $v0, 0x25C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138cc4) {
            ctx->pc = 0x1381BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1381bc;
        }
    }
    ctx->pc = 0x138CCCu;
label_138ccc:
    // 0x138ccc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x138cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_138cd0:
    // 0x138cd0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x138cd0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x138cd4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x138cd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x138cd8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x138cd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x138cdc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x138cdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x138ce0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x138ce0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x138ce4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x138ce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138ce8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x138ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x138cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x138cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x138CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CF4u;
        // 0x138cf8: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138CFCu;
    // 0x138cfc: 0x0  nop
    ctx->pc = 0x138cfcu;
    // NOP
    ctx->pc = 0x138d00u;
}
