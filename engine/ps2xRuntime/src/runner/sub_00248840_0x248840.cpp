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

// Function: sub_00248840
// Address: 0x248840 - 0x248ad0
void sub_00248840_0x248840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248840_0x248840");
#endif

    switch (ctx->pc) {
        case 0x248a24u: goto label_248a24;
        case 0x248a2cu: goto label_248a2c;
        case 0x248a44u: goto label_248a44;
        case 0x248ab8u: goto label_248ab8;
        default: break;
    }

    ctx->pc = 0x248840u;

    // 0x248840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x248844: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x248844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x248848: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x248848u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24884c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24884cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x248850: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x248850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x248854: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x248854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x248858: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x248858u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x24885c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24885cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x248860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x248864: 0x24e787b4  addiu       $a3, $a3, -0x784C
    ctx->pc = 0x248864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936500));
    // 0x248868: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x248868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24886c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24886cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x248870: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x248870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x248874: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248878: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x248878u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24887c: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x24887cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248880: 0x24a54ae8  addiu       $a1, $a1, 0x4AE8
    ctx->pc = 0x248880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19176));
    // 0x248884: 0xe64818  mult        $t1, $a3, $a2
    ctx->pc = 0x248884u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x248888: 0xa93021  addu        $a2, $a1, $t1
    ctx->pc = 0x248888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x24888c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x24888cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x248890: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x248890u;
    {
        const bool branch_taken_0x248890 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x248890) {
            ctx->pc = 0x2488B0u;
            goto label_2488b0;
        }
    }
    ctx->pc = 0x248898u;
    // 0x248898: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x24889c: 0x24a54afc  addiu       $a1, $a1, 0x4AFC
    ctx->pc = 0x24889cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19196));
    // 0x2488a0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x2488a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2488a4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2488a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2488a8: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2488A8u;
    {
        const bool branch_taken_0x2488a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2488a8) {
            ctx->pc = 0x2488ECu;
            goto label_2488ec;
        }
    }
    ctx->pc = 0x2488B0u;
label_2488b0:
    // 0x2488b0: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x2488b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x2488b4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2488b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2488b8: 0x24a54b18  addiu       $a1, $a1, 0x4B18
    ctx->pc = 0x2488b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19224));
    // 0x2488bc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2488bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2488c0: 0xa93821  addu        $a3, $a1, $t1
    ctx->pc = 0x2488c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2488c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2488c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2488c8: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x2488c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x2488cc: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x2488ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x2488d0: 0x24a54afc  addiu       $a1, $a1, 0x4AFC
    ctx->pc = 0x2488d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19196));
    // 0x2488d4: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x2488d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2488d8: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x2488d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x2488dc: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x2488dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x2488e0: 0x24a54b24  addiu       $a1, $a1, 0x4B24
    ctx->pc = 0x2488e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19236));
    // 0x2488e4: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x2488e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2488e8: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x2488e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
label_2488ec:
    // 0x2488ec: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2488ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2488f0: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x2488f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x2488f4: 0x24a587b8  addiu       $a1, $a1, -0x7848
    ctx->pc = 0x2488f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936504));
    // 0x2488f8: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x2488f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2488fc: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x2488fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x248900: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248904: 0x24a54ae8  addiu       $a1, $a1, 0x4AE8
    ctx->pc = 0x248904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19176));
    // 0x248908: 0xe64818  mult        $t1, $a3, $a2
    ctx->pc = 0x248908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x24890c: 0xa93021  addu        $a2, $a1, $t1
    ctx->pc = 0x24890cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x248910: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x248910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x248914: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x248914u;
    {
        const bool branch_taken_0x248914 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x248914) {
            ctx->pc = 0x248934u;
            goto label_248934;
        }
    }
    ctx->pc = 0x24891Cu;
    // 0x24891c: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x24891cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248920: 0x24a54afc  addiu       $a1, $a1, 0x4AFC
    ctx->pc = 0x248920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19196));
    // 0x248924: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x248924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x248928: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x248928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24892c: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24892Cu;
    {
        const bool branch_taken_0x24892c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24892c) {
            ctx->pc = 0x248970u;
            goto label_248970;
        }
    }
    ctx->pc = 0x248934u;
label_248934:
    // 0x248934: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248938: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x248938u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x24893c: 0x24a54b18  addiu       $a1, $a1, 0x4B18
    ctx->pc = 0x24893cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19224));
    // 0x248940: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x248940u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248944: 0xa93821  addu        $a3, $a1, $t1
    ctx->pc = 0x248944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x248948: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x248948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24894c: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x24894cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248950: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x248950u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x248954: 0x24a54afc  addiu       $a1, $a1, 0x4AFC
    ctx->pc = 0x248954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19196));
    // 0x248958: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x248958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x24895c: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x24895cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x248960: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248964: 0x24a54b24  addiu       $a1, $a1, 0x4B24
    ctx->pc = 0x248964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19236));
    // 0x248968: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x248968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x24896c: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x24896cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
label_248970:
    // 0x248970: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x248970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x248974: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x248974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x248978: 0x24c687d8  addiu       $a2, $a2, -0x7828
    ctx->pc = 0x248978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936536));
    // 0x24897c: 0x24a587d0  addiu       $a1, $a1, -0x7830
    ctx->pc = 0x24897cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936528));
    // 0x248980: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x248980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x248984: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x248984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248988: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x248988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24898c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x24898cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x248990: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x248990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x248994: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x248994u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x248998: 0x24a587cc  addiu       $a1, $a1, -0x7834
    ctx->pc = 0x248998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936524));
    // 0x24899c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24899cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2489a0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2489a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2489a4: 0x24c687e4  addiu       $a2, $a2, -0x781C
    ctx->pc = 0x2489a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936548));
    // 0x2489a8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2489a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2489ac: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x2489acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2489b0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2489b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2489b4: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x2489b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x2489b8: 0x24a587e0  addiu       $a1, $a1, -0x7820
    ctx->pc = 0x2489b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936544));
    // 0x2489bc: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x2489bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x2489c0: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x2489c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2489c4: 0x24e74e30  addiu       $a3, $a3, 0x4E30
    ctx->pc = 0x2489c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20016));
    // 0x2489c8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2489c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2489cc: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2489ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2489d0: 0x24a587bc  addiu       $a1, $a1, -0x7844
    ctx->pc = 0x2489d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936508));
    // 0x2489d4: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x2489d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x2489d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2489d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2489dc: 0x24c64e50  addiu       $a2, $a2, 0x4E50
    ctx->pc = 0x2489dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20048));
    // 0x2489e0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2489e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2489e4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2489e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2489e8: 0x24a587c0  addiu       $a1, $a1, -0x7840
    ctx->pc = 0x2489e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936512));
    // 0x2489ec: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2489ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2489f0: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x2489f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x2489f4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2489f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2489f8: 0x839018  mult        $s2, $a0, $v1
    ctx->pc = 0x2489f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x2489fc: 0x24050394  addiu       $a1, $zero, 0x394
    ctx->pc = 0x2489fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x248a00: 0xf28821  addu        $s1, $a3, $s2
    ctx->pc = 0x248a00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x248a04: 0xd28021  addu        $s0, $a2, $s2
    ctx->pc = 0x248a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x248a08: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x248a08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x248a0c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248a10: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x248a10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x248a14: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x248a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x248a18: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x248a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x248a1c: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x248A1Cu;
    {
        const bool branch_taken_0x248a1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x248a1c) {
            ctx->pc = 0x248A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248A1Cu;
            // 0x248a20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248A2Cu;
            goto label_248a2c;
        }
    }
    ctx->pc = 0x248A24u;
label_248a24:
    // 0x248a24: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x248A24u;
    {
        const bool branch_taken_0x248a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A24u;
        // 0x248a28: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248a24) {
            ctx->pc = 0x248AB8u;
            goto label_248ab8;
        }
    }
    ctx->pc = 0x248A2Cu;
label_248a2c:
    // 0x248a2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x248a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x248a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x248a34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a38: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x248a38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a3c: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x248A3Cu;
    SET_GPR_U32(ctx, 31, 0x248A44u);
    ctx->pc = 0x248A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A3Cu;
    // 0x248a40: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x248A3Cu, 0x248A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A44u;
label_248a44:
    // 0x248a44: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248a48: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x248a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x248a4c: 0x24634e30  addiu       $v1, $v1, 0x4E30
    ctx->pc = 0x248a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20016));
    // 0x248a50: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x248a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x248a54: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248a58: 0x24634e4c  addiu       $v1, $v1, 0x4E4C
    ctx->pc = 0x248a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20044));
    // 0x248a5c: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x248a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x248a60: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x248a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x248a64: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x248a64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x248a68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x248a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x248a6c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x248a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x248a70: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x248a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x248a74: 0x70642018  mult1       $a0, $v1, $a0
    ctx->pc = 0x248a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248a78: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x248a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x248a7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248a80: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x248a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x248a84: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x248a84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x248a88: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x248a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x248a8c: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x248a8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x248a90: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x248A90u;
    {
        const bool branch_taken_0x248a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248a90) {
            ctx->pc = 0x248A9Cu;
            goto label_248a9c;
        }
    }
    ctx->pc = 0x248A98u;
    // 0x248a98: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x248a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_248a9c:
    // 0x248a9c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248aa0: 0x24634e38  addiu       $v1, $v1, 0x4E38
    ctx->pc = 0x248aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20024));
    // 0x248aa4: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x248aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x248aa8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x248aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x248aac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x248aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x248ab0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x248AB0u;
    {
        const bool branch_taken_0x248ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248AB0u;
        // 0x248ab4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ab0) {
            ctx->pc = 0x248A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248a24;
        }
    }
    ctx->pc = 0x248AB8u;
label_248ab8:
    // 0x248ab8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x248ab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248abc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x248abcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248ac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x248ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x248AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248AC4u;
        // 0x248ac8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248ACCu;
    // 0x248acc: 0x0  nop
    ctx->pc = 0x248accu;
    // NOP
    ctx->pc = 0x248ad0u;
}
